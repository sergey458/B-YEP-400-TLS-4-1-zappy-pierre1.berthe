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

//Trantor size
#define TRANTOR_WIDTH 0.5
#define TRANTOR_HEIGHT 0.5
#define TRANTOR_LENGTH 0.5
//Status size
#define STATUS_WIDTH 0.5
#define STATUS_HEIGHT 0.1
#define STATUS_LENGTH 0.5

//Item size
#define ITEM_RADIUS 0.2

// Team color
#define NO_TEAM Color{0, 0, 0, 255} //Temporary [TODO]
#define Team_blue Color{230, 41, 55, 255}
#define Team_red Color{0, 121, 241, 255}
#define Team_lightgray Color{200, 200, 200, 255}
#define Team_yellow Color{253, 249, 0, 255}


// Status
#define Egg Color{255, 250, 250, 255}// white
#define Basic Color{128, 128, 128, 255}// gray
#define Elevation Color{255, 204, 0, 255}// dark yellow
#define Pick_up Color{0, 0, 139, 255}// dark blue
#define Put_down Color{0, 191, 255, 255}// light blue
    // TODO: add other status

// Item Type
#define Food Color{255, 0, 0, 255}// red
#define Linemate Color{0, 255, 0, 255}// green
#define Deraumere Color{0, 0, 255, 255}// blue
#define Sibur Color{255, 255, 0, 255}// yellow
#define Mendiane Color{255, 0, 255, 255}// pink
#define Phiras Color{0, 255, 255, 255}// cyan
#define Thystame Color{255, 255, 255, 255}// white

class gui_struct {
    public:
        gui_struct();
        ~gui_struct();
        int loop();

        void create_trantor(float x, float y, float z, Color team_color); //Also set status as EGG
        void create_item(float x, float y, float z, Color item_type); 

        // void delete_trantor(float x, float y, float z);
        // void delete_item(float x, float y, float z);

    private:
        Zappy_gui::Window window_;
        Zappy_gui::Text text_;
        Zappy_gui::Camera camera_;
        Zappy_gui::Map map_;

        // @brief Vector of trantor and there status
        // @brief Trantor colored by team
        // @brief Trantor Status : elevation, pick up, put down, etc...
        std::vector<std::pair<Zappy_gui::Cube, Zappy_gui::Cube>> trantor_status;

        // @brief Vector of item
        std::vector<Zappy_gui::Sphere> items; //Food and Stones


};

#endif //ZAPPYGUI_GUI_STRUCT_HPP
