/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** parse_event
*/

#include <stdlib.h>
#include <stdio.h>
#include <sstream>
#include <string.h>
#include "client_app.hpp"
#include "utils.hpp"

namespace ZappyGui
{
    const std::vector<ZappyGui::EventHandler> srv_event_list = {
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

    static std::string proceed_parsing(std::string input, std::string &evt_name)
    {
        std::string args;
        std::string tmp_arg;
        std::istringstream iss(input);

        if (!std::getline(iss, evt_name, ' '))
            return args;
        while (std::getline(iss, tmp_arg, ' ')) {
            args += tmp_arg;
            args += " ";
        }
        if (args.size() > 0)
            args.pop_back();
        return args;
    }

    int ClientNetwork::parse_event(std::string input, TransmissionDesc &server_data)
    {
        std::string evt_name;
        std::string args;
        int status = -1;

        args = proceed_parsing(input, evt_name);
        for (EventHandler srvEvent : srv_event_list) {
            if (evt_name == srvEvent.name) {
                status = (_gui.*srvEvent.func)(args, server_data);
                break;
            }
        }
        std::cout << "Event: " << evt_name << "." << std::endl;
        std::cout << "Args: " << args << "." << std::endl;
        if (evt_name == "WELCOME" && this->_isHandshakeDone == false) {
            this->_isHandshakeDone = true;
            add_output(server_data, "GRAPHIC\n");
            return 0;
        }
        if (status == -1)
            std::cout << "Unknow event [" << evt_name << "]" << std::endl;
        return status;
    }
}
