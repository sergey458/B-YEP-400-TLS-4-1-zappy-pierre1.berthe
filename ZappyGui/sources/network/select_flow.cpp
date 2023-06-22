/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** select_flow
*/

#include <cstddef>
#include <sys/select.h>
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>
#include "client_network.hpp"

namespace ZappyGui
{
    int ClientNetwork::get_fd_sets(fd_set *read_fd_set, fd_set *write_fd_set)
    {
        if (read_fd_set == nullptr || write_fd_set == nullptr)
            return 84;
        if (_serverTransmission.fd == -1)
            return 84;
        FD_ZERO(read_fd_set);
        FD_SET(_serverTransmission.fd, read_fd_set);
        FD_ZERO(write_fd_set);
        if (_serverTransmission.output.size() > 0) {
            FD_SET(_serverTransmission.fd, write_fd_set);
        }
        return 0;
    }

    int ClientNetwork::select_flow()
    {
        fd_set read_fd_set = {0};
        fd_set write_fd_set = {0};
        struct timeval timeout = {0, 0};
        int status = 0;

        if (get_fd_sets(&read_fd_set, &write_fd_set) == 84) {
            return 84;
        }
        select(FD_SETSIZE, &read_fd_set, &write_fd_set, nullptr, &timeout);
        if (FD_ISSET(_serverTransmission.fd, &read_fd_set)) {
            status += read_server_input();
        }
        if (FD_ISSET(_serverTransmission.fd, &write_fd_set)) {
            try {
                write_outputs(_serverTransmission);
            } catch (std::runtime_error &e) {
                std::cout << e.what() << std::endl;
                _isSocketClosed = true;
                return 1;
            }
        }
        if (_isSocketClosed) {
            return 1;
        }
        send_commands();
        if (status >= 1)
            return 1;
        if (_gui.update())
            return 1;
        return 0;
    }

    void ClientNetwork::send_commands()
    {
        auto currTime = std::chrono::system_clock::now();
        std::chrono::duration<double> elapsedSeconds = currTime - lastUpdate;

        if (elapsedSeconds.count() > UPDATE_DELAY) {
            lastUpdate = currTime;

            for (auto trantor : _gui.trantors) {
                if (trantor.is_alive) {
                    add_output(_serverTransmission, "ppo " + std::to_string(trantor.number) + "\n");
                    std::cout << "send [ppo " + std::to_string(trantor.number) + "]\n";
                }
            }
        }
    }
}
