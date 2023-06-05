#!/usr/bin/env python3
##
# EPITECH PROJECT, 2023
# B-YEP-400-TLS-4-1-zappy-pierre1.berthe
# File description:
# main
##

import socketserver
from sys import argv


def forward():
    pass


def right():
    pass


def left():
    pass


def look():
    pass


def inventory():
    pass


def broadcast():
    pass


def connect_nbr():
    pass


def fork():
    pass


def eject():
    pass


def take():
    pass


def set():
    pass


def incantation():
    pass


commands = {
    "Forward": forward,
    "Right": right,
    "Left": left,
    "Look": look,
    "Inventory": inventory,
    "Broadcast": broadcast,
    "Connect_nbr": connect_nbr,
    "Fork": fork,
    "Eject": eject,
    "Take": take,
    "Set": set,
    "Incantation": incantation
}


class MyTCPHandler(socketserver.BaseRequestHandler):

    def handle(self):
        self.data = self.request.recv(1024).strip()
        self.data = self.data.decode("utf-8")
        if self.data in commands:
            commands[self.data]()
        else:
            print("ko")


def main():
    try:
        port, name, machine = argv[1], argv[2], argv[3]
    except IndexError:
        print("Usage: ./zappy_ai port name machine")
        exit(84)
    try:
        port = int(port)
    except ValueError:
        print("Port must be an integer")
        exit(84)
    try:
        with socketserver.TCPServer((machine, port), MyTCPHandler) as server:
            server.serve_forever()
    except OSError:
        print("Error: Address already in use")
        exit(84)


if __name__ == "__main__":
    main()
