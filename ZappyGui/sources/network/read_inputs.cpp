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

    int ClientNetwork::read_server_input()
    {
        std::string input = "";
        std::vector<std::string> events;
        int status = 0;

        input = read_input(_serverTransmission.fd);
        if (input.empty())
            return 0;
        std::cout << input<< "." << std::endl;
        _readBuffer += input;
        events = str_to_word_array(_readBuffer, '\n');
        for (std::string event : events) {
            if (_readBuffer.back() != '\n' && event == events.back())
                break;
            status = parse_event(event, _serverTransmission);
        }
        size_t pos = _readBuffer.find_last_of("\n");
        if (pos != std::string::npos) {
            _readBuffer.erase(0, pos + 1);
        }
        return status;
    }
}
