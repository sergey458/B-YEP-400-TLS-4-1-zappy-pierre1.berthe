/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** send
*/

#include <stdio.h>
#include <vector>
#include <string>
#include "client_network.hpp"
#include "utils.hpp"

namespace ZappyGui
{
    int send_cmd(__attribute__ ((unused)) std::string args,
        __attribute__ ((unused)) TransmissionDesc &user_data, TransmissionDesc &server_data)
    {
        ClientNetwork::add_output(server_data, "SEND ");
        if (!args.empty()) {
            ClientNetwork::add_output(server_data, args);
        }
        ClientNetwork::add_output(server_data, "\n");
        return 0;
    }

    int send_event(std::vector<std::string> args, __attribute__ ((unused)) TransmissionDesc &user_data,
        __attribute__ ((unused)) TransmissionDesc &server_data)
    {
        if (args.empty() || args.size() != 2)
            return 0;
        return 0;
    }

    
}
