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
    retValue = parser.parseArgs(ac, av);
    if (retValue == 84 || retValue == 1) {
        if (retValue == 84)
            return 84;
        if (retValue == 1)
            return 0;
    }
    std::cout << "ip: " << parser.get_nameMachine() << std::endl;
    std::cout << "port: " << parser.get_port() << std::endl;

    ZappyGui::ClientNetwork client(parser.get_nameMachine(), parser.get_port());
    client.launch_client();

    gui_struct gui;

// Put a trantor and each item on the same case
    gui.create_trantor(2, 1, TEAM_BLUE);
    gui.create_item(2, 1, FOOD);
    gui.create_item(2, 1, LINEMATE);
    gui.create_item(2, 1, DERAUMERE);
    gui.create_item(2, 1, SIBUR);
    gui.create_item(2, 1, MENDIANE);
    gui.create_item(2, 1, PHIRAS);
    gui.create_item(2, 1, THYSTAME);

// Put a trantor and each item on the same case near the previous one
    gui.create_trantor(3, 1, TEAM_RED);
    gui.create_item(3, 1, FOOD);
    gui.create_item(3, 1, LINEMATE);
    gui.create_item(3, 1, DERAUMERE);
    gui.create_item(3, 1, SIBUR);
    gui.create_item(3, 1, MENDIANE);
    gui.create_item(3, 1, PHIRAS);
    gui.create_item(3, 1, THYSTAME);

// Put a trantor and each item on the same case near the previous one
    gui.create_trantor(2, 2, TEAM_LIGHTGRAY);
    gui.create_item(2, 2, FOOD);
    gui.create_item(2, 2, LINEMATE);
    gui.create_item(2, 2, DERAUMERE);
    gui.create_item(2, 2, SIBUR);
    gui.create_item(2, 2, MENDIANE);
    gui.create_item(2, 2, PHIRAS);
    gui.create_item(2, 2, THYSTAME);

// Put a trantor and each item on the same case near the previous one
    gui.create_trantor(3, 2, TEAM_YELLOW);
    gui.create_item(3, 2, FOOD);
    gui.create_item(3, 2, LINEMATE);
    gui.create_item(3, 2, DERAUMERE);
    gui.create_item(3, 2, SIBUR);
    gui.create_item(3, 2, MENDIANE);
    gui.create_item(3, 2, PHIRAS);
    gui.create_item(3, 2, THYSTAME);

// Put two trantor on the same case and 4 Food
    gui.create_trantor(7, 3, TEAM_BLUE);
    gui.create_trantor(7, 3, TEAM_RED);
    gui.create_item(7, 3, FOOD);
    gui.create_item(7, 3, FOOD);
    gui.create_item(7, 3, FOOD);
    gui.create_item(7, 3, FOOD);

// Put 5 food on the same case
    gui.create_item(7, 4, FOOD);
    gui.create_item(7, 4, FOOD);
    gui.create_item(7, 4, FOOD);
    gui.create_item(7, 4, FOOD);
    gui.create_item(7, 4, FOOD);


    gui.loop();
    
    return 0;
}
