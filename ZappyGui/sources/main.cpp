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

<<<<<<< HEAD
// Put a trantor and each item on the same case
    gui.create_trantor(2, 1, "TEAM_BLUE", TEAM_BLUE, 0, NORTH, 0);
    gui.create_item(2, 1, FOOD);
    gui.create_item(2, 1, LINEMATE);
    gui.create_item(2, 1, DERAUMERE);
    gui.create_item(2, 1, SIBUR);
    gui.create_item(2, 1, MENDIANE);
    gui.create_item(2, 1, PHIRAS);
    gui.create_item(2, 1, THYSTAME);

// Put a trantor and each item on the same case near the previous one
    gui.create_trantor(3, 1, "TEAM_RED", TEAM_RED, 1, WEST, 0);
    gui.create_item(3, 1, FOOD);
    gui.create_item(3, 1, LINEMATE);
    gui.create_item(3, 1, DERAUMERE);
    gui.create_item(3, 1, SIBUR);
    gui.create_item(3, 1, MENDIANE);
    gui.create_item(3, 1, PHIRAS);
    gui.create_item(3, 1, THYSTAME);

// Put a trantor and each item on the same case near the previous one
    gui.create_trantor(2, 2, "TEAM_LIGHTGRAY", TEAM_LIGHTGRAY, 2, SOUTH, 0);
    gui.create_item(2, 2, FOOD);
    gui.create_item(2, 2, LINEMATE);
    gui.create_item(2, 2, DERAUMERE);
    gui.create_item(2, 2, SIBUR);
    gui.create_item(2, 2, MENDIANE);
    gui.create_item(2, 2, PHIRAS);
    gui.create_item(2, 2, THYSTAME);

// Put a trantor and each item on the same case near the previous one
    gui.create_trantor(3, 2, "TEAM_YELLOW", TEAM_YELLOW, 3, EAST, 0);
    gui.create_item(3, 2, FOOD);
    gui.create_item(3, 2, LINEMATE);
    gui.create_item(3, 2, DERAUMERE);
    gui.create_item(3, 2, SIBUR);
    gui.create_item(3, 2, MENDIANE);
    gui.create_item(3, 2, PHIRAS);
    gui.create_item(3, 2, THYSTAME);

// Put two trantor on the same case and 4 Food
    gui.create_trantor(7, 3, "TEAM_BLUE", TEAM_BLUE, 4, WEST, 0);
    gui.create_trantor(7, 3, "TEAM_RED", TEAM_RED, 5, EAST, 0);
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

//Create a trantor alone wway from the other with the nb 7
    gui.create_trantor(5, 5, "TEAM_LIGHTGRAY", TEAM_LIGHTGRAY, 7, NORTH, 0);

    gui.set_bct("9 9 3 3 3 3 3 3 3");
    gui.set_bct("9 9 1 2 3 4 5 6 7");
    gui.set_tna("serge");
    gui.set_tna("maceo");
    gui.set_pnw("1 9 8 1 3 serge");
    gui.set_pnw("2 8 9 1 3 serge");

    
    gui.set_pnw("3 8 8 1 1 serge");
    gui.set_pnw("4 8 7 1 1 serge");

    gui.set_ppo("2 7 7 1"); // fonctionne pas ?
    gui.set_plv("2 4");
    gui.set_pex("2");
    gui.set_pic("8 7 1 1 2 3 4");



    for (auto trantor = gui.trantors.begin(); trantor != gui.trantors.end(); ++trantor) {
        if (trantor->number == 1) {
            std::cout << "trantor level: " << trantor->level << std::endl;
            std::cout << "trantor new position: " << trantor->x << " " << trantor->y << std::endl;
        }
        if (trantor->number == 2) {
            std::cout << "trantor level: " << trantor->level << std::endl;
            std::cout << "trantor new position: " << trantor->x << " " << trantor->y << std::endl;
            //if (trantor->status == EXPULTION)
            //    std::cout << "expulsé" << std::endl;
        }
    }

    for (int i = 0; i < gui.items.size(); i++) {
        if (gui.items[i].typeItem == food)
            std::cout << gui.items[i].x << " " << gui.items[i].y << " FOOD" << std::endl;
        if (gui.items[i].typeItem == linemate)
            std::cout << gui.items[i].x << " " << gui.items[i].y << " LINEMATE" << std::endl;
        if (gui.items[i].typeItem == deraumere)
            std::cout << gui.items[i].x << " " << gui.items[i].y << " DERAUMERE" << std::endl;
        if (gui.items[i].typeItem == sibur)
            std::cout << gui.items[i].x << " " << gui.items[i].y << " SIBUR" << std::endl;
        if (gui.items[i].typeItem == mendiane)
            std::cout << gui.items[i].x << " " << gui.items[i].y << " MENDIANE" << std::endl;
        if (gui.items[i].typeItem == phiras)
            std::cout << gui.items[i].x << " " << gui.items[i].y << " PHIRAS" << std::endl;
        if (gui.items[i].typeItem == thystame)
            std::cout << gui.items[i].x << " " << gui.items[i].y << " THYSTAME" << std::endl;
    }
    std::cout << gui.blue_team_name << std::endl;
    std::cout << gui.red_team_name << std::endl;
    std::cout << gui.lightgray_team_name << std::endl;
    std::cout << gui.yellow_team_name << std::endl;

=======
>>>>>>> 80f5d03 (:remove: debug)
    gui.loop();
    return 0;
}
