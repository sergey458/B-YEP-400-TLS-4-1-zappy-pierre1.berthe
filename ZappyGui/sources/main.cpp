/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** main
*/

#include "../includes/gui_struct.hpp"
#include "../includes/gui_struct_define.hpp"

int main(int ac, char **av)
{
    parsingGUI parser;
    int retValue = 0;

    // [TODO] Uncomment this when graphic is ready
    // retValue = parser.parseArgs(ac, av);
    // if (retValue == 84 || retValue == 1) {
    //     if (retValue == 84)
    //         return 84;
    //     if (retValue == 1)
    //         return 0;
    // }
    // std::cout << "ip: " << parser.get_nameMachine() << std::endl;
    // std::cout << "port: " << parser.get_port() << std::endl;

    // ZappyGui::ClientNetwork client(parser.get_nameMachine(), parser.get_port());
    // client.launch_client();


    gui_struct gui;

    gui.loop();
    return 0;
}
