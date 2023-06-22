import select
import socket


class Client:
    def __init__(self) -> None:
        self.read_buffer = b""
        self.write_buffer = b""
        self.sock = None

    def connect(self, ip: str, port: int) -> None:
        self.sock = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
        self.sock.connect((ip, port))

    def disconnect(self) -> None:
        if self.sock is not None:
            self.sock.close()
        self.sock = None

    def send(self, cmd: str) -> None:
        if cmd == "":
            return
        self.write_buffer += cmd.encode() + b'\n'
        self.sock.sendall(self.write_buffer)
        self.write_buffer = b""

    def __del__(self) -> None:
        self.disconnect()

    def receive(self) -> str:
        while b'\n' not in self.read_buffer:
            ready, _, _ = select.select([self.sock], [], [], 0.3)
            if not ready:
                raise TimeoutError("Server didn't respond in time")
            self.read_buffer += self.sock.recv(1024)
        tmp = self.read_buffer[:self.read_buffer.index(b'\n')]
        self.read_buffer = self.read_buffer[self.read_buffer.index(b'\n') + 1:]
        if tmp == b"dead":
            raise RuntimeError("I'm dead lul")
        return tmp.decode()
