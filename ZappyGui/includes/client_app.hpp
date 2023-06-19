/*
&EPITECH PROJECT, 2023
&my_teams
&File description:
&Header for client app
*/

#ifndef CLIENT_APP_H
    #define CLIENT_APP_H

    #include "client_network.hpp"
#include "graphic.hpp"
    #include <string>
    #include <vector>

    namespace ZappyGui
    {
        struct CmdHandler {
            std::string name;
            int (Graphic::*func)(std::string args, TransmissionDesc &server_data);
        };

        struct EventHandler {
            std::string name;
            int (*func)(std::vector<std::string> args, TransmissionDesc &server_data);
        };

        int send_cmd(std::string args, TransmissionDesc &server_data);

        int send_event(std::vector<std::string> args, TransmissionDesc &server_data);
    }

#endif /* CLIENT_APP_H */
