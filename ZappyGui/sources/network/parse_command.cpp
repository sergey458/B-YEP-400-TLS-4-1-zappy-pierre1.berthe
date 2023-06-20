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
#include <vector>
#include "client_app.hpp"
#include "client_network.hpp"
#include "utils.hpp"

namespace ZappyGui
{
    const std::vector<ZappyGui::CmdHandler> commands = {
        {"bct", &Graphic::set_bct},
        {"ebo", &Graphic::command_ebo},
        {"edi", &Graphic::command_edi},
        {"enw", &Graphic::command_enw},
        {"msz", &Graphic::set_msz},
        {"pbc", &Graphic::set_pbc},
        {"pdi", &Graphic::command_pdi},
        {"pdr", &Graphic::command_pdr},
        {"pfk", &Graphic::command_pfk},
        {"pgt", &Graphic::command_pgt},
        {"pic", &Graphic::set_pic},
        {"pie", &Graphic::command_pie},
        {"pin", &Graphic::set_pin},
        {"plv", &Graphic::set_plv},
        {"pnw", &Graphic::set_pnw},
        {"ppo", &Graphic::set_ppo},
        {"sbp", &Graphic::command_sbp},
        {"seg", &Graphic::command_seg},
        {"sgt", &Graphic::command_sgt},
        {"smg", &Graphic::command_smg},
        {"sst", &Graphic::command_sst},
        {"suc", &Graphic::command_suc},
        {"tna", &Graphic::set_tna}
    };

    int ClientNetwork::parse_command(const std::string input, TransmissionDesc &server_data)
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
                status = (_gui.*command.func)(args, server_data);
                break;
            }
        return status;
    }
}
