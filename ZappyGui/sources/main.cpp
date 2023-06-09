/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** main
*/

#include "gui_struct.hpp"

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

    // Put a trantor and each item on the same case
    gui.create_trantor(2, 1, Team_blue);
    gui.create_item(2, 1, Food);
    gui.create_item(2, 1, Linemate);
    gui.create_item(2, 1, Deraumere);
    gui.create_item(2, 1, Sibur);
    gui.create_item(2, 1, Mendiane);
    gui.create_item(2, 1, Phiras);
    gui.create_item(2, 1, Thystame);

    // Put a trantor and each item on the same case near the previous one
    gui.create_trantor(3, 1, Team_red);
    gui.create_item(3, 1, Food);
    gui.create_item(3, 1, Linemate);
    gui.create_item(3, 1, Deraumere);
    gui.create_item(3, 1, Sibur);
    gui.create_item(3, 1, Mendiane);
    gui.create_item(3, 1, Phiras);
    gui.create_item(3, 1, Thystame);

    // Put a trantor and each item on the same case near the previous one
    gui.create_trantor(2, 2, Team_lightgray);
    gui.create_item(2, 2, Food);
    gui.create_item(2, 2, Linemate);
    gui.create_item(2, 2, Deraumere);
    gui.create_item(2, 2, Sibur);
    gui.create_item(2, 2, Mendiane);
    gui.create_item(2, 2, Phiras);
    gui.create_item(2, 2, Thystame);

    // Put a trantor and each item on the same case near the previous one
    gui.create_trantor(3, 2, Team_yellow);
    gui.create_item(3, 2, Food);
    gui.create_item(3, 2, Linemate);
    gui.create_item(3, 2, Deraumere);
    gui.create_item(3, 2, Sibur);
    gui.create_item(3, 2, Mendiane);
    gui.create_item(3, 2, Phiras);
    gui.create_item(3, 2, Thystame);

    // Put two trantor on the same case and 4 Food
    gui.create_trantor(7, 3, Team_blue);
    gui.create_trantor(7, 3, Team_red);
    gui.create_item(7, 3, Food);
    gui.create_item(7, 3, Food);
    gui.create_item(7, 3, Food);
    gui.create_item(7, 3, Food);

    // Put 5 food on the same case
    gui.create_item(7, 4, Food);
    gui.create_item(7, 4, Food);
    gui.create_item(7, 4, Food);
    gui.create_item(7, 4, Food);
    gui.create_item(7, 4, Food);

    gui.loop();
    
    return 0;
}
