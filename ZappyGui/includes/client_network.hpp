/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** Header for client network
*/

#ifndef MYTEAMS_CLIENT_NETWORK_H
    #define MYTEAMS_CLIENT_NETWORK_H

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


namespace ZappyGui
{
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

        private:
            int select_flow();
            int read_user_input();
            int read_server_input();
            std::string read_input(const int fd);
            void listen_to_inputs();
            void get_fd_sets(fd_set *read_fd_set, fd_set *write_fd_set);

        private:
            TransmissionDesc _userTransmission;
            TransmissionDesc _serverTransmission;
    };
}

#endif /* MYTEAMS_SERVER_NETWORK_H */
