/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** write_outputs
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "client_network.hpp"
#include "utils.hpp"

namespace ZappyGui
{
    int ClientNetwork::write_outputs(TransmissionDesc &data)
    {
        int status = 0;
        char flag[] = "%s";

        status = dprintf(data.fd, flag, data.output.c_str());
        data.output = "";
        if (status <= 0)
            throw std::runtime_error("write socket closed");
        return status;
    }

    void ClientNetwork::add_output(TransmissionDesc &data, std::string output)
    {
        data.output += output;
    }
}
