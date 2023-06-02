/*
** EPITECH PROJECT, 2023
** PARSING GUI
** File description:
** PARSING GUI
*/

#ifndef PARSING_HPP_
#define PARSING_HPP_

#include <string>
#include <vector>
#include <sstream>

class parsingGUI {
    private:
        int port = 4242;
        std::string nameMachine = "127.0.0.1";
    public:
        parsingGUI();
        ~parsingGUI();

        void print_help(void);
        int parseArgs(int argc, char **argv);
        int get_port(void);
        std::string get_nameMachine(void);
        int error_handling(int argc, char **argv);
};

#endif