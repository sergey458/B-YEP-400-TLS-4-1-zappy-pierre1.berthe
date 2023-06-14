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
    static const std::vector<EventHandler> srv_event_list = {
        {"SEND", &send_event}
    };

    static std::vector<std::string> proceed_parsing(std::string input, std::string &evt_name)
    {
        std::vector<std::string> args;
        std::istringstream iss(input);

        if (!std::getline(iss, evt_name, ' '))
            return args;
        if (input.size() > evt_name.size() + 2)
            args = parse_quotes(input.substr(evt_name.size() + 1, input.size() - evt_name.size() - 2));
        return args;
    }

    int ClientNetwork::parse_event(std::string input, TransmissionDesc &server_data)
    {
        std::string evt_name;
        std::vector<std::string> args;
        int status = 0;

        args = proceed_parsing(input, evt_name);
        for (EventHandler srvEvent : srv_event_list) {
            if (evt_name == srvEvent.name) {
                status = srvEvent.func(args, server_data);
                break;
            }
        }
        if (evt_name == "WELCOME" && this->_isHandshakeDone == false)
            this->_isHandshakeDone = true;
            add_output(server_data, "GRAPHIC\n");
        return status;
    }
}
