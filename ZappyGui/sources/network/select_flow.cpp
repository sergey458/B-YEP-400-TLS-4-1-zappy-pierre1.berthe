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
        FD_SET(_userTransmission.fd, read_fd_set);
        FD_SET(_serverTransmission.fd, read_fd_set);
        FD_ZERO(write_fd_set);
        if (_userTransmission.output.size() > 0) {
            FD_SET(_userTransmission.fd, write_fd_set);
        }
        if (_serverTransmission.output.size() > 0) {
            FD_SET(_serverTransmission.fd, write_fd_set);
        }
    }

    int ClientNetwork::select_flow()
    {
        fd_set read_fd_set;
        fd_set write_fd_set;
        int status = 0;

        get_fd_sets(&read_fd_set, &write_fd_set);
        select(FD_SETSIZE, &read_fd_set, &write_fd_set, nullptr, nullptr);
        // TODO Check for welcome message
        if (FD_ISSET(_userTransmission.fd, &read_fd_set)) {
            status += read_user_input();
        }
        if (FD_ISSET(_serverTransmission.fd, &read_fd_set)) {
            status += read_server_input();
        }
        if (FD_ISSET(_userTransmission.fd, &write_fd_set)) {
            write_outputs(_userTransmission);
        }
        if (FD_ISSET(_serverTransmission.fd, &write_fd_set)) {
            write_outputs(_serverTransmission);
        }
        return status;
    }
}
