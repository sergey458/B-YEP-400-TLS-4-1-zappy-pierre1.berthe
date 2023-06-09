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



    // TO BE REMOVED
    // Zappy_gui::Window window(1300, 800, "Zappy");
    // Zappy_gui::Text text("Hello World");
    // Zappy_gui::Camera camera(10, 10, 10, 0, 0, 0, 0, 1, 0, 0, 45, 0);
    // Zappy_gui::Map map(10, 10);
    // END OF TO BE REMOVED

    gui_struct gui;

    gui.create_trantor(2.0, 0.25, 1.0, RED);
    gui.create_trantor(3.0, 0.25, 1.0, BLUE);
    gui.create_trantor(1.0, 0.25, 4.0, LIGHTGRAY);
    gui.create_trantor(2.0, 0.25, 8.0, YELLOW);

    gui.create_item(5, 5, 5, RED);
    gui.create_item(5, 5, 15, GREEN);
    gui.create_item(15, 5, 15, YELLOW);
    gui.create_item(15, 15, 5, YELLOW);

    gui.loop();
    // std::vector<Zappy_gui::Cube> cubes = {
    //     Zappy_gui::Cube(2.0, 0.25, 1.0, 0.5, 0.5, 0.5, RED),
    //     Zappy_gui::Cube(3.0, 0.25, 1.0, 0.5, 0.5, 0.5, BLUE),
    //     Zappy_gui::Cube(1.0, 0.25, 4.0, 0.5, 0.5, 0.5, LIGHTGRAY),
    //     Zappy_gui::Cube(2.0, 0.25, 8.0, 0.5, 0.5, 0.5, YELLOW)
    // };


    // std::vector<Zappy_gui::Cube> hats = {
    //     Zappy_gui::Cube(cubes[0].cubeX, 0.55, cubes[0].cubeZ, cubes[0].cubeWidth, 0.1, cubes[0].cubeLength, WHITE),
    //     Zappy_gui::Cube(cubes[1].cubeX, 0.55, cubes[1].cubeZ, cubes[1].cubeWidth, 0.1, cubes[1].cubeLength, YELLOW),
    //     Zappy_gui::Cube(cubes[2].cubeX, 0.55, cubes[2].cubeZ, cubes[2].cubeWidth, 0.1, cubes[2].cubeLength, WHITE),
    //     Zappy_gui::Cube(cubes[3].cubeX, 0.55, cubes[3].cubeZ, cubes[3].cubeWidth, 0.1, cubes[3].cubeLength, WHITE)
    // };

    // std::vector<Zappy_gui::Sphere> spheres = {
    //     Zappy_gui::Sphere(5, 5, 5, 0.2, BLUE),
    //     Zappy_gui::Sphere(5, 5, 15, 0.2, GREEN),
    //     Zappy_gui::Sphere(15, 5, 15, 0.2, YELLOW),
    //     Zappy_gui::Sphere(15, 15, 5, 0.2, YELLOW)
    // };

    
    return 0;
}
