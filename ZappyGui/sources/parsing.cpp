/*
** EPITECH PROJECT, 2023
** PARSING GUI
** File description:
** PARSING GUI
*/
#include "parsing.hpp"

parsingGUI::parsingGUI()
{
}

parsingGUI::~parsingGUI()
{

}

void parsingGUI::print_help(void)
{
    printf("USAGE: ./myteams_cli ip port\n\n");
    printf("\tip\tis the server ip address on ");
    printf("which the server socket listens\n");
    printf("\tport\tis the port number on which ");
    printf("the server socket listens\n");
}

int parsingGUI::get_port(void)
{
    return port;
}

std::string parsingGUI::get_nameMachine(void)
{
    return nameMachine;
}

int parsingGUI::error_handling(int argc, char **argv)
{
    std::vector<std::string> allArgs;

    if (argc >= 5)
        return 84;
    if (argc == 3 || argc == 1)
        return 84;

    for (int i = 0; i < argc; i++)
        allArgs.push_back(std::string(argv[i]));

    for (long unsigned int i = 0; i < allArgs.size(); i++) {
        if (allArgs[i] == "-p") {
            try {
                std::stoi(allArgs[i + 1]);
            } catch (const std::invalid_argument& e) {
                return 84;
            }
        }
        if (allArgs[i] == "-h")
            nameMachine = allArgs[i + 1];
    }
    return 0;
}

int parsingGUI::parseArgs(int argc, char **argv)
{
    std::vector<std::string> allArgs;

    if (error_handling(argc, argv) == 84)
        return 84;

    for (int i = 0; i < argc; i++)
        allArgs.push_back(std::string(argv[i]));

    for (long unsigned int i = 0; i < allArgs.size(); i++) {
        if (allArgs[i] == "-p")
            port = stoi(allArgs[i + 1]);
        if (allArgs[i] == "-h")
            nameMachine = allArgs[i + 1];
        if (allArgs[i] == "--help")
            return 1;
    }
    return 0;
}
