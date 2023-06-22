/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** Header for client network
*/

#ifndef CLIENT_NETWORK_H
    #define CLIENT_NETWORK_H

    #include "graphic.hpp"
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
    #include <sys/socket.h>
    #include <sys/select.h>
    #include <sys/types.h>
    #include <netinet/in.h>
    #include <arpa/inet.h>
    #include <string>
    #include <memory>

namespace ZappyGui
{
    class Graphic;

    struct TransmissionDesc {
        int fd;
        std::string input;
        std::string output;
    };

    class ClientNetwork
    {
        public:
            ClientNetwork(std::string address, unsigned int port);
            ~ClientNetwork();

            void launch_client();
            static void add_output(TransmissionDesc &data, std::string output);
            static int write_outputs(TransmissionDesc &data);
            int parse_command(const std::string input, TransmissionDesc &server_data);
            int parse_event(std::string input, TransmissionDesc &server_data);

        private:
            int select_flow();
            int read_user_input();
            int read_server_input();
            std::string read_input(const int fd);
            void listen_to_inputs();
            int get_fd_sets(fd_set *read_fd_set, fd_set *write_fd_set);
            void send_commands();

        private:
            TransmissionDesc _serverTransmission;
            bool _isHandshakeDone = false;
            bool _isSocketClosed = false;
            Graphic _gui;
            std::string _readBuffer;
            std::chrono::time_point<std::chrono::system_clock> lastUpdate;
    };
}

#endif /* SERVER_NETWORK_H */
