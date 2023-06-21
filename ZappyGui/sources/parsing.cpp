/*
** EPITECH PROJECT, 2023
** PARSING GUI
** File description:
** PARSING GUI
*/
#include "../includes/parsing.hpp"
#include <iostream>

namespace ZappyGui
{
    parsingGUI::parsingGUI()
    {
        port = 4242;
        nameMachine = "127.0.0.1";
    }

    parsingGUI::~parsingGUI()
    {

    }

    void parsingGUI::print_help(void)
    {
        printf("USAGE: ./zappy_ai -p port -h machine\n"\
            "\tport\tis the port number\n"\
            "\tmachine\tis the name of the machine; localhost by default\n");
    }

    int parsingGUI::get_port(void)
    {
        return port;
    }

    std::string parsingGUI::get_nameMachine(void)
    {
        return nameMachine;
    }

    bool parsingGUI::check_port(std::string port)
    {
        for( int i = 0; i < port.length(); i++ )
            if(!isdigit(port[i]))
                return false;
        return true;
    }

    bool parsingGUI::check_nameMachine(std::string nameMachine)
    {
        for( int i = 0; i < nameMachine.length(); i++ ) {
            if(nameMachine[i] >= '0' && nameMachine[i] <= '9')
                continue;
            if(nameMachine[i] == '.')
                continue;
            return false;
        }
        return true;
    }

    int parsingGUI::error_handling(int argc, char **argv)
    {
        std::vector<std::string> allArgs;

        if (argc >= 6)
            return 84;
        if (argc == 4)
            return 84;

        for (int i = 0; i < argc; i++)
            allArgs.push_back(std::string(argv[i]));

        if (argc == 2 && allArgs[1] != "--help")
            return 84;
        if (argc == 1)
            return 0;

        if (allArgs[1] == "-p" && !check_port(allArgs[2]))
            return 84;
        if (allArgs[1] == "-h" && !check_nameMachine(allArgs[2]))
            return 84;
        if (allArgs[3] == "-p" && !check_port(allArgs[4]))
            return 84;
        if (allArgs[3] == "-h" && !check_nameMachine(allArgs[4]))
            return 84;
        return 0;
    }

    int parsingGUI::parseArgs(int argc, char **argv)
    {
        std::vector<std::string> allArgs;

        if (error_handling(argc, argv) == 84) {
            port = -1;
            nameMachine = "error";
            return 84;
        }

        for (int i = 0; i < argc; i++)
            allArgs.push_back(std::string(argv[i]));

        for (long unsigned int i = 0; i < allArgs.size(); i++) {
            if (allArgs[i] == "-p")
                port = stoi(allArgs[i + 1]);
            if (allArgs[i] == "-h")
                nameMachine = allArgs[i + 1];
            if (allArgs[i] == "--help") {
                print_help();
                return 1;
            }
        }
        return 0;
    }
}
