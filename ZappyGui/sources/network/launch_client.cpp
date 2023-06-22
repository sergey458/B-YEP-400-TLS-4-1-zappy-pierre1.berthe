/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** launch_client
*/

#include <sys/socket.h>
#include <sys/types.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <stdio.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>
#include <string>
#include <stdexcept>
#include <iostream>
#include <ctime>
#include <chrono>
#include "client_network.hpp"
#include "graphic.hpp"
#include "utils.hpp"

namespace ZappyGui
{
    ClientNetwork::ClientNetwork(std::string address, unsigned int port)
    {
        int sockFd = socket(PF_INET, SOCK_STREAM, 0);
        struct sockaddr_in my_addr = get_sockaddr(inet_addr(address.c_str()), port);
        int connect_status = connect(sockFd, (const struct sockaddr *) &my_addr,
        sizeof(struct sockaddr_in));
        _serverTransmission.input = "";
        _serverTransmission.output = "";
        _serverTransmission.fd = -1;

        if (connect_status != 0) {
            std::cerr << "Couldn't connect to server" << std::string(strerror(errno)) << std::endl;
            return;
        }
        _serverTransmission.fd = sockFd;
        this->lastUpdate = std::chrono::system_clock::now();
    }

    ClientNetwork::~ClientNetwork()
    {
        close(_serverTransmission.fd);
    }

    void ClientNetwork::listen_to_inputs()
    {
        while (1) {
            if (select_flow() >= 1) {
                break;
            }
        }
    }

    void ClientNetwork::launch_client()
    {
        listen_to_inputs();
    }
}
