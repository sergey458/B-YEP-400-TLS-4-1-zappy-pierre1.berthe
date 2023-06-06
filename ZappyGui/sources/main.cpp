/*
** EPITECH PROJECT, 2021
** starter-c
** File description:
** main.c
*/

//#include "client_network.hpp"
//#include "utils.hpp"
#include "../includes/parsing.hpp"
#include <iostream>

int main(int ac, char **av)
{
    parsingGUI parser;
    int retValue = 0;

    retValue = parser.parseArgs(ac, av);
    // if (retValue == 84 || retValue == 1) {
    //     if (retValue == 84)
    //         return 84;
    //     if (retValue == 1)
    //         return 0;
    // }
    std::cout << "ip: " << parser.get_nameMachine() << std::endl;
    std::cout << "port: " << parser.get_port() << std::endl;
    //ZappyGui::ClientNetwork client(parser.get_nameMachine(), parser.get_port());
    //client.launch_client();
    return 0;
}
