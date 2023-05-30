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

    static void throw_unknown_error(std::string evt_name, std::string status,
        TransmissionDesc &user_data)
    {
        ClientNetwork::add_output(user_data, evt_name);
        ClientNetwork::add_output(user_data, ": error status ");
        ClientNetwork::add_output(user_data, status);
        ClientNetwork::add_output(user_data, "\n");
    }

    static void throw_error(std::string evt_name, std::string status, std::vector<std::string> args,
        TransmissionDesc &user_data)
    {
        if (args.empty()) {
            throw_unknown_error(evt_name, status, user_data);
            return;
        }
    }

    static std::vector<std::string> proceed_parsing(std::string input, TransmissionDesc &user_data,
        std::string &evt_name)
    {
        std::string status = "";
        std::vector<std::string> args;
        std::istringstream iss(input);

        if (!std::getline(iss, evt_name, ' '))
            return args;
        if (!std::getline(iss, status, ' '))
            return args;
        if (input.size() > evt_name.size() + status.size() + 2)
            args = parse_quotes(input.substr(status.size() + evt_name.size() + 2, input.size() - status.size() - evt_name.size() - 2));
        if (status == "200") {
            throw_error(evt_name, status, args, user_data);
        }
        return args;
    }

    int parse_event(std::string input, TransmissionDesc &user_data, TransmissionDesc &server_data)
    {
        std::string evt_name;
        std::vector<std::string> args;
        int status = 0;

        args = proceed_parsing(input, user_data, evt_name);
        for (EventHandler srvEvent : srv_event_list) {
            if (evt_name == srvEvent.name) {
                status = srvEvent.func(args, user_data, server_data);
                break;
            }
        }
        return status;
    }
}
