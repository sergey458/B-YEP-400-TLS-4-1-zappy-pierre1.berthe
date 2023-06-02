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
//#include <iostream>
#include <sstream>

class parsingGUI {
    private:
        int port;
        std::string nameMachine;
    public:
        parsingGUI();
        ~parsingGUI();
        int parseArgs(int argc, char **argv);
        int get_port(void);
        std::string get_nameMachine(void);
        int error_handling(int argc, char **argv);
};

#endif