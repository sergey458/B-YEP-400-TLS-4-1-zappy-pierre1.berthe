/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** parse_user_commands
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <sstream>
#include "client_app.hpp"
#include "utils.hpp"

namespace ZappyGui
{
    std::vector<CmdHandler> commands = {
        {"/send", &send_cmd}
    };

    int parse_command(const std::string input, TransmissionDesc &user_data, TransmissionDesc &server_data)
    {
        std::string cmd_name = "";
        std::string args = "";
        std::istringstream iss(input);
        int status = 0;

        if (!std::getline(iss, cmd_name, ' '))
            return 0;
        if (input.size() > cmd_name.size())
            args = input.substr(cmd_name.size() + 1, input.size() - cmd_name.size());
        for (CmdHandler command : commands)
            if (cmd_name == command.name) {
                status = command.func(args, user_data, server_data);
                break;
            }
        return status;
    }
}
