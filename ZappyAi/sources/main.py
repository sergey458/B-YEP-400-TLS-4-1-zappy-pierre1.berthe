#!/usr/bin/env python3
##
# EPITECH PROJECT, 2023
# B-YEP-400-TLS-4-1-zappy-pierre1.berthe
# File description:
# main
##

import sys
import asyncio
from enum import StrEnum
import socket


class Command(StrEnum):
    Forward = "Forward"
    Right = "Right"
    Left = "Left"
    Look = "Look"
    Inventory = "Inventory"
    Broadcast = "Broadcast"
    Connect_nbr = "Connect_nbr"
    Fork = "Fork"
    Eject = "Eject"
    Take = "Take"
    Set = "Set"
    Incantation = "Incantation"


async def welcome(sock: socket.socket, name: str):
    # send team name
    sock.sendall(f"TEAM-{name.upper()}\n".encode())
    # receive client number and map size
    data = await sock.recv(1024).decode()
    if data.startswith("ko"):
        print("Team name already taken")
        exit(84)
    global client_number
    client_number = int(data.split(" ")[0])
    data = await sock.recv(1024).decode()
    global size
    size = (int(data.split(" ")[0]), int(data.split(" ")[1]))
    print(f"Client number: {client_number}")
    print(f"Map size: {size}")


async def handle_data(sock: socket.socket, name: str):
    while True:
        data = await sock.recv(1024).decode()
        if not data:
            break
        if data == "WELCOME\n":
            await welcome(sock, name)


async def main():
    try:
        port, name, machine = sys.argv[1], sys.argv[2], sys.argv[3]
    except IndexError:
        print("Usage: ./zappy_ai port name machine")
        exit(84)
    try:
        port = int(port)
    except ValueError:
        print("Port must be an integer")
        exit(84)
    with socket.socket(socket.AF_INET, socket.SOCK_STREAM) as sock:
        sock.connect((machine, port))
        await handle_data(sock, name)


if __name__ == "__main__":
    asyncio.run(main())
