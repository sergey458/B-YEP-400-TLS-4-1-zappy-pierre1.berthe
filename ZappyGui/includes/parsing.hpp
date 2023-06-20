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

namespace ZappyGui
{
    class parsingGUI {
        private:
            //4242
            int port;
            //127.0.0.1
            std::string nameMachine;
        public:
            parsingGUI();
            ~parsingGUI();

            void print_help(void);
            int parseArgs(int argc, char **argv);
            int get_port(void);
            std::string get_nameMachine(void);
            int error_handling(int argc, char **argv);
            bool check_port(std::string port);
            bool check_nameMachine(std::string nameMachine);
    };
};
#endif