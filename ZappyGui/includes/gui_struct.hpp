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

enum TypeItem {
    food,
    linemate,
    deraumere,
    sibur,
    mendiane,
    phiras,
    thystame
};

struct trantor{
    int x;
    int y;
    Zappy_gui::Cube body;
    Zappy_gui::Cube nose;
    Zappy_gui::Cube status;
    int number; //Trantor number
    int orientation; //NORTH EAST SOUTH WEST
    int level;
    std::string team_name;
    Color team_color;
} typedef trantor_t;

struct item{
    int x;
    int y;
    Zappy_gui::Sphere item;
    Color team_color;
    TypeItem typeItem;
} typedef item_t;

class gui_struct {
    public:
        gui_struct();
        ~gui_struct() = default;
        int loop();

        // @brief Create an Trantor on the map
        // @param x, z : position of the Trantor
        // @param team_color : color of the Trantor
        void create_trantor(int x, int z, std::string team_name, Color team_color, int number, int orientation, int level);

        // @brief Create an item on the map
        // @param x, y, z : position of the item
        // @param item_type : type of the item (Food, Linemate, etc...)
        void create_item(int x, int z, Color item_type); 

        // @brief Delete an item on the map
        // @param x, y, z : position of the item
        // @param item_type : type of the item (Food, Linemate, etc...)
        void delete_item(int x, int z, Color item_type);

        // @brief iterate through each item and calculate the height to add to the item
        // @param x, z : position of the item
        // @param item_type : type of the item (Food, Linemate, etc...)
        int count_item_on_case(int x, int z, Color item_type);
        int count_trantor_on_case(int x, int z);

        // @brief Change the status of a trantor
        // @param nb : number of the trantor
        // @param status_color : color of the status
        void change_trantor_status(int nb, Color status_color);

        // @brief Change the orientation of a trantor
        // @param nb : number of the trantor
        // @param orientation : orientation of the trantor
        void change_trantor_orientation(int nb, int orientation);

        void move_trantor(int nb, int x, int y);
        std::pair<int, int> set_msz(std::string args);
        int set_bct(std::string args);
        int set_tna(std::string args);
        int set_pnw(std::string args);
        int set_ppo(std::string args);
        int set_plv(std::string args);
        int set_pin(std::string args);
        int set_pex(std::string args);
        int set_pbc(std::string args);
        int set_pic(std::string args);

        std::vector<item> items;
        std::vector<trantor> trantors;

        std::string blue_team_name;
        std::string red_team_name;
        std::string lightgray_team_name;
        std::string yellow_team_name;

    private:
        Zappy_gui::Window window_;
        Zappy_gui::Text text_;
        Zappy_gui::Camera camera_;
        Zappy_gui::Map map_;

        int Number_of_team;

};

bool compare_color(Color color1, Color color2);

#endif //ZAPPYGUI_GUI_STRUCT_HPP
