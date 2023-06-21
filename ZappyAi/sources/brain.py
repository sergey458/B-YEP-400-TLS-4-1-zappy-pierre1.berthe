import argparse
import random
import sys
import uuid
from ZappyAi.sources.client import Client
from ZappyAi.sources.objects import Objects
from ZappyAi.sources.tiles import Tile


objects_map = {
    Objects.FOOD: "food",
    Objects.LINEMATE: "linemate",
    Objects.DERAUMERE: "deraumere",
    Objects.SIBUR: "sibur",
    Objects.MENDIANE: "mendiane",
    Objects.PHIRAS: "phiras",
    Objects.THYSTAME: "thystame"
}

incantation_requirements = {
    2: {
        "player": 1,
        "linemate": 1,
        "deraumere": 0,
        "sibur": 0,
        "mendiane": 0,
        "phiras": 0,
        "thystame": 0
    },
    3: {
        "player": 2,
        "linemate": 1,
        "deraumere": 1,
        "sibur": 1,
        "mendiane": 0,
        "phiras": 0,
        "thystame": 0
    },
    4: {
        "player": 2,
        "linemate": 2,
        "deraumere": 0,
        "sibur": 1,
        "mendiane": 0,
        "phiras": 2,
        "thystame": 0
    },
    5: {
        "player": 4,
        "linemate": 1,
        "deraumere": 1,
        "sibur": 2,
        "mendiane": 0,
        "phiras": 1,
        "thystame": 0
    },
    6: {
        "player": 4,
        "linemate": 1,
        "deraumere": 2,
        "sibur": 1,
        "mendiane": 3,
        "phiras": 0,
        "thystame": 0
    },
    7: {
        "player": 6,
        "linemate": 1,
        "deraumere": 2,
        "sibur": 3,
        "mendiane": 0,
        "phiras": 1,
        "thystame": 0
    },
    8: {
        "player": 6,
        "linemate": 2,
        "deraumere": 2,
        "sibur": 2,
        "mendiane": 2,
        "phiras": 2,
        "thystame": 1
    }
}

tmp_object_mapping = {
    "food": Objects.FOOD,
    "linemate": Objects.LINEMATE,
    "deraumere": Objects.DERAUMERE,
    "sibur": Objects.SIBUR,
    "mendiane": Objects.MENDIANE,
    "phiras": Objects.PHIRAS,
    "thystame": Objects.THYSTAME
}


def has_requirements(inventory: dict, lvl: int) -> bool:
    req = incantation_requirements[lvl]
    return all(inventory.get(key, 0) >= req[key] for key in inventory if key != "food")


def generate_missing_res(inv: dict, req: dict) -> list:
    return [key for key, value in req.items()
            if key != "player" and value > inv.get(key, 0)]


class TileNotFoundException(Exception):
    pass


class AI:
    def __init__(self, ip: str, port: int, team: str):
        self.ip = ip
        self.port = port
        self.cli = Client()
        self.team = team
        self.lvl = 1
        self.looking_for_food = True
        self.do_fork = True
        self.uuid = str(uuid.uuid4().hex)
        self.messages = []
        self.is_incanting = False
        self.others = {
            1: {},
            2: {},
            3: {},
            4: {},
            5: {},
            6: {},
            7: {}
        }
        self.fork_timing = 0
        self.map_heigth = 0
        self.map_width = 0
        self.available_conn = 0

    def set_tiles_coord(self, tile: list):
        for i, t in enumerate(tile):
            y = i // (self.lvl + 1)
            x = i % (2 * y + 1) - y
            t.coord = (x, y)
        return tile

    def move_to(self, tile: Tile, to_take: list) -> None:
        try:
            x, y = tile.coord
            for _ in range(y):
                self.forward()
            if x < 0:
                self.left()
            elif x > 0:
                self.right()
            for _ in range(abs(x)):
                self.forward()
            self.get_resources(tile, to_take)
        except TypeError as e:
            raise e

    def get_resources(self, tile: Tile, to_take: list):
        for resource in to_take:
            if getattr(tile, resource):
                self.take(tmp_object_mapping[resource])

    def search(self, looked: list, to_search: list) -> None:
        def get_tile(looked_inner: list, to_search_inner: list) -> Tile:
            for tile in looked_inner:
                if any(getattr(tile, resource) for resource in to_search_inner):
                    return tile
            raise TileNotFoundException

        try:
            tiles_with_coords = self.set_tiles_coord(looked)
            tile_to_search = get_tile(tiles_with_coords, to_search)
            self.move_to(tile_to_search, to_search)
        except TileNotFoundException:
            hazard = random.randint(0, 2)
            if hazard == 0:
                self.left()
            elif hazard == 1:
                self.right()
            else:
                self.forward()

    def take_everything_from_ground(self, looked: list):
        for resource, count in tmp_object_mapping.items():
            for _ in range(getattr(looked[0], resource, 0)):
                self.take(count)

    def put_requirements_to_the_ground(self, req: dict) -> None:
        for resource, count in req.items():
            if resource == "player":
                continue
            for _ in range(count):
                self.put(tmp_object_mapping[resource])

    def host_incantation(self, looked: list) -> None:
        requirements = incantation_requirements[self.lvl + 1]
        missing_players = requirements["player"] - looked[0].player

        if self.lvl != 1:
            self.bc_host()

        if missing_players < 0:
            self.eject()
        elif not missing_players:
            self.take_everything_from_ground(looked)
            self.put_requirements_to_the_ground(requirements)

            if self.incantation():
                self.lvl += 1
                self.bc_info()

    def run(self):
        self.cli.connect(self.ip, self.port)
        self.receive()
        self.send(self.team)
        while True:
            msg = self.receive()
            if msg == "ko":
                print("Team name is invalid")
                exit(84)
            elif msg == "ok":
                break
        self.handshake()
        self.bc_add()
        try:
            while True:
                inv = self.inventory()
                if inv["food"] <= self.food_search_threshold:
                    self.looking_for_food = True
                elif inv["food"] >= self.stone_search_threshold:
                    self.looking_for_food = False
                looked = self.look()
                if self.looking_for_food:
                    self.search(looked, ["food"])
                self.handle_messages()
                if not self.is_host() and self.lvl != 1 and self.looking_for_food:
                    if self.add_new_ally(incantation_requirements[self.lvl + 1]):
                        continue
                    if self.count_current_lvl() < incantation_requirements[self.lvl + 1]["player"] - 1:
                        continue
                    if has_requirements(inv, self.lvl + 1):
                        self.host_incantation(looked)
                    else:
                        self.search(looked, generate_missing_res(
                            inv, incantation_requirements[self.lvl + 1]))
        except Exception:
            try:
                self.bc_rem()
            except Exception:
                pass

    def handle_messages(self) -> None:
        went_to_host = False
        for direction, message in self.messages:
            words = message.split()
            if len(words) not in [2, 3]:
                continue
            action, name, level = words + [None]
            if action == "ADD":
                self.others[1][name] = True
                self.bc_info()
            elif action == "REM":
                for other in self.others.values():
                    other.pop(name, None)
            elif action == "INFO":
                try:
                    level = int(level)
                    if level != 1 and name in self.others[level - 1]:
                        del self.others[level - 1][name]
                    self.others[level][name] = True
                except ValueError:
                    pass
            elif action == "HOST" and not self.looking_for_food and name in self.others[self.lvl] and not went_to_host and self.is_valid_participant():
                went_to_host = True
                self.go_to_direction(direction)
        self.messages = []

    def go_to_direction(self, direction: int) -> None:
        moves = {
            1: [self.forward],
            2: [self.forward, self.left, self.forward],
            3: [self.left, self.forward],
            4: [self.left, self.forward, self.left, self.forward],
            5: [self.left, self.left, self.forward],
            6: [self.right, self.forward, self.right, self.forward],
            7: [self.right, self.forward],
            8: [self.forward, self.right, self.forward],
        }
        for move in moves.get(direction, []):
            move()

    def is_host(self) -> bool:
        return all(int(i, base=16) >= int(self.uuid, base=16) for i in self.others[self.lvl])

    def add_new_ally(self, requirements: dict) -> bool:
        num_ally = self.count_below_lvl()
        if num_ally < requirements["player"] - 1:
            if self.fork_timing == 0:
                self.fork_timing = 50
                if self.get_unused() == 0:
                    self.fork()
            else:
                self.fork_timing -= 1
            return True
        return False

    def count_current_lvl(self):
        return len(self.others[self.lvl])

    def count_below_lvl(self) -> int:
        return sum(len(y) for i, y in self.others.items() if i <= self.lvl)

    # parse received handshake "connectedNb\nmap_height map_width\n"
    def handshake(self) -> None:
        msg = ""

        while msg.count('\n') < 2:
            msg += self.receive()
        msg = msg.split('\n')
        self.available_conn = int(msg[0])
        self.map_height, self.map_width = map(int, msg[1].split())

    def receive(self, is_incant=False) -> str:
        while True:
            try:
                msg = self.cli.receive()
            except RuntimeError:
                exit(0)
            if msg.startswith("Elevation") and not is_incant:
                self.is_incanting = True
            elif msg.startswith('Current') and not is_incant:
                self.lvl += 1
                self.is_incanting = False
                self.bc_info()
            elif msg.startswith('message'):
                tmp = msg[8:].split(',')
                if len(tmp) > 1:
                    try:
                        self.messages.append((int(tmp[0]), ",".join(tmp[1:])))
                    except ValueError:
                        pass
            elif msg.startswith('eject'):
                continue
            else:
                return msg

    def send(self, msg: str) -> None:
        return self.cli.send(msg)

    def __str__(self):
        return f"AI: ip({self.ip}), port({self.port}), team({self.team})"

    def forward(self) -> bool:
        self.send("Forward")
        response = self.receive()
        success = response == "ok"
        return success

    def right(self) -> bool:
        self.send("Right")
        response = self.receive()
        success = response == "ok"
        return success

    def left(self) -> bool:
        self.send("Left")
        response = self.receive()
        success = response == "ok"
        return success

    def look(self) -> list:
        self.send("Look")
        response = self.receive()[1:-1].strip()
        tiles_str = response.split(',')
        tiles_count = [[t.count(
            r) for r in Tile.__init__.__code__.co_varnames[1:]] for t in tiles_str]
        return [Tile(*count) for count in tiles_count]

    def inventory(self) -> dict:
        self.send("Inventory")
        data = self.receive().strip()[
            1:-1].replace(" ,", ",").replace(", ", ",").replace(" ", "=")
        inv = {'food': 0, 'linemate': 0, 'deraumere': 0,
               'sibur': 0, 'mendiane': 0, 'phiras': 0, 'thystame': 0}
        inv.update(eval(f"dict({data})"))
        return inv

    def broadcast(self, msg: str) -> bool:
        self.send(f"Broadcast {msg}")
        response = self.receive()
        success = response == "ok"
        return success

    def get_unused(self) -> int:
        self.send("Connect_nbr")
        response = self.receive()
        if response.isdigit():
            return int(response)
        return 0

    def fork(self) -> bool:
        self.send("Fork")
        response = self.receive()
        success = response == "ok"
        return success

    def eject(self) -> bool:
        self.send("Eject")
        response = self.receive()
        success = response == "ok"
        return success

    def take(self, obj: Objects) -> bool:
        self.send(f"Take {objects_map[obj]}")
        response = self.receive()
        success = response == "ok"
        return success

    def put(self, obj: Objects) -> bool:
        self.send(f"Set {objects_map[obj]}")
        response = self.receive()
        success = response == "ok"
        return success

    def incantation(self) -> bool:
        self.send("Incantation")
        response1 = self.receive(True)
        response2 = self.receive(True)
        return response1 != "ko" and response2 != "ko"

    def bc_add(self) -> bool:
        return self.broadcast(f"{self.uuid} ADD")

    def bc_rem(self) -> bool:
        return self.broadcast(f"{self.uuid} REM")

    def bc_host(self) -> bool:
        return self.broadcast(f"{self.uuid} HOST")

    def bc_info(self) -> bool:
        return self.broadcast(f"{self.uuid} INFO {self.lvl}")

    def is_valid_participant(self) -> bool:
        uuid_list = [self.uuid] + self.others[self.lvl]
        req = incantation_requirements[self.lvl + 1]
        return len(uuid_list) <= req["player"] or uuid_list.index(self.uuid) + 1 <= req["player"]


class MyParser(argparse.ArgumentParser):
    def error(self, message: str) -> None:
        sys.stderr.write(f"error: {message}\n")
        self.print_help(sys.stderr)
        sys.exit(84)


def main(av: list) -> int:
    parser = MyParser(conflict_handler="resolve")
    parser.add_argument("-p", dest="port", type=int, required=True)
    parser.add_argument("-n", dest="team", required=True)
    parser.add_argument("-h", dest="machine", default="localhost")
    if "-help" in av:
        parser.print_help(sys.stdout)
        return 0
    args = parser.parse_args(av[1:])
    my_ai = AI(args.machine, args.port, args.team)
    try:
        my_ai.run()
    except ConnectionError:
        return 84
    return 0
