/*
** EPITECH PROJECT, 2023
** ZappyGui
** File description:
** gui_struct
*/

#ifndef ZAPPYGUI_GUI_STRUCT_HPP
#define ZAPPYGUI_GUI_STRUCT_HPP
#include <iostream>
#include <raylib.h>
#include "window.hpp"
#include "text.hpp"
#include "camera.hpp"
#include "cube.hpp"
#include "map.hpp"
#include "sphere.hpp"
#include "parsing.hpp"
#include "client_network.hpp"
#include "gui_struct_define.hpp"
class gui_struct {
    public:
        gui_struct();
        ~gui_struct() = default;
        int loop();

        // @brief Create an Trantor on the map
        // @param x, z : position of the Trantor
        // @param team_color : color of the Trantor
        void create_trantor(int x, int z, Color team_color); //Also set status as EGG

        // @brief Create an item on the map
        // @param x, y, z : position of the item
        // @param item_type : type of the item (Food, Linemate, etc...)
        void create_item(int x, int z, Color item_type); 

        // @brief iterate through each item and calculate the height to add to the item
        // @param x, z : position of the item
        // @param item_type : type of the item (Food, Linemate, etc...)
        int count_item_on_case(int x, int z, Color item_type);

        int count_trantor_on_case(int x, int z);

    private:
        Zappy_gui::Window window_;
        Zappy_gui::Text text_;
        Zappy_gui::Camera camera_;
        Zappy_gui::Map map_;

        int Number_of_team;
        std::string blue_team_name;
        std::string red_team_name;
        std::string lightgray_team_name;
        std::string yellow_team_name;

        // @brief Vector of trantor and there status
        // @brief Trantor colored by team
        // @brief Trantor Status : elevation, pick up, put down, etc...
        std::vector<std::pair<std::pair<Zappy_gui::Cube, Zappy_gui::Cube>,std::pair<int, int>>> trantor_status;

        // @brief Vector of item
        // std::vector<Zappy_gui::Sphere> items; //Food and Stones
        std::vector<std::pair<std::pair<Zappy_gui::Sphere, Color>, std::pair<int, int>>> items; //Food and Stones


};

bool compare_color(Color color1, Color color2);

#endif //ZAPPYGUI_GUI_STRUCT_HPP
