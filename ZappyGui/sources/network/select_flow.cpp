/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** select_flow
*/

#include <sys/select.h>
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>
#include "client_network.hpp"

namespace ZappyGui
{
    void ClientNetwork::get_fd_sets(fd_set *read_fd_set, fd_set *write_fd_set)
    {
        FD_ZERO(read_fd_set);
        FD_SET(_serverTransmission.fd, read_fd_set);
        FD_ZERO(write_fd_set);
        if (_serverTransmission.output.size() > 0) {
            FD_SET(_serverTransmission.fd, write_fd_set);
        }
    }

    int ClientNetwork::select_flow()
    {
        fd_set read_fd_set;
        fd_set write_fd_set;
        struct timeval timeout = {0, 0};
        int status = 0;

        std::cout << "get_fd_sets" << std::endl;
        get_fd_sets(&read_fd_set, &write_fd_set);
        std::cout << "select" << std::endl;
        select(FD_SETSIZE, &read_fd_set, &write_fd_set, nullptr, &timeout);
        std::cout << "read_server_input" << std::endl;
        if (FD_ISSET(_serverTransmission.fd, &read_fd_set)) {
            status += read_server_input();
        }
        std::cout << "write_outputs" << std::endl;
        if (FD_ISSET(_serverTransmission.fd, &write_fd_set)) {
            write_outputs(_serverTransmission);
        }
        std::cout << "status: " << status << std::endl;
        if (_gui.update())
            return 1;
        return 0;
    }
}
