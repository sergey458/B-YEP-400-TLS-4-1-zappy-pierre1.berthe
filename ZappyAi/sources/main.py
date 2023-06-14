#!/usr/bin/env python3
##
# EPITECH PROJECT, 2023
# B-YEP-400-TLS-4-1-zappy-pierre1.berthe
# File description:
# main
##

import sys
import asyncio
from enum import Enum
import socket

import torch
import torch.nn as nn
import torch.nn.functional as F

device = (
    "cuda"
    if torch.cuda.is_available()
    else "mps"
    if torch.backends.mps.is_available()
    else "cpu"
)


class Net(nn.Module):
    def __init__(self):
        super().__init__()
        self.flatten = nn.Flatten()
        self.fc1 = nn.Linear(1, 1)
        self.fc2 = nn.Linear(1, 1)

    def forward(self, x):
        x = self.flatten(x)
        x = F.relu(self.fc1(x))
        x = self.fc2(x)
        return x


model = Net().to(device)


class Command(Enum):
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


def train(model, device, train_loader, optimizer, epoch):
    model.train()
    for batch_idx, (data, target) in enumerate(train_loader):
        data = data.to(device)
        target = target.to(device)
        optimizer.zero_grad()
        output = model(data)
        loss = F.nll_loss(output, target)
        loss.backward()
        optimizer.step()


def test(model, device, test_loader):
    model.eval()
    test_loss = 0
    correct = 0
    with torch.no_grad():
        for data, target in test_loader:
            data = data.to(device)
            target = target.to(device)
            output = model(data)
            test_loss += F.nll_loss(
                output, target, reduction="sum"
            ).item()
            pred = output.argmax(
                dim=1, keepdim=True
            )
            correct += pred.eq(target.view_as(pred)).sum().item()

    test_loss /= len(test_loader.dataset)

    print(
        "\nTest set: Average loss: {:.4f}, Accuracy: {}/{} ({:.0f}%)\n".format(
            test_loss,
            correct,
            len(test_loader.dataset),
            100.0 * correct / len(test_loader.dataset),
        )
    )


epochs = 10

optimizer = torch.optim.SGD(model.parameters(), lr=0.01, momentum=0.5)

for epoch in range(1, epochs + 1):
    train(model, device, train_loader, optimizer, epoch)
    test(model, device, test_loader)


def preprocess_data(data):
    pass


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
        elif data == "dead\n":
            print("You died")
            exit(0)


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
