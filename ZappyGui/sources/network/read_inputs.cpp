/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** read_inputs
*/

#include <unistd.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "client_app.hpp"
#include "utils.hpp"

namespace ZappyGui
{
    std::string ClientNetwork::read_input(const int fd)
    {
        char buff[1024];
        int size = 0;

        size = read(fd, buff, 1024);
        if (size == 0) {
            return nullptr;
        }
        buff[size] = '\0';
        return std::string(buff);
    }

    int ClientNetwork::read_user_input()
    {
        std::string input = "";
        int input_len = 0;
        int status = 0;

        input = read_input(_userTransmission.fd);
        if (input.empty())
            return 1;
        _userTransmission.input = _userTransmission.input += input;
        input_len = _userTransmission.input.size();
        if (_userTransmission.input[input_len - 1] == '\n') {
            _userTransmission.input[input_len - 1] = '\0';
            status = parse_command(_userTransmission.input, _userTransmission, _serverTransmission);
            _userTransmission.input = "";
        }
        return status;
    }

    int ClientNetwork::read_server_input()
    {
        std::string input = "";
        std::vector<std::string> events;
        int status = 0;

        input = read_input(_serverTransmission.fd);
        if (input.empty())
            return 0;
        events = str_to_word_array(input, '\r');
        for (std::string event : events)
            status = parse_event(event, _userTransmission, _serverTransmission);
        return status;
    }
}
