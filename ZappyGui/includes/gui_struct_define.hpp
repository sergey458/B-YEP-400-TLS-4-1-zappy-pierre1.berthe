/*
** EPITECH PROJECT, 2023
** ZappyGui
** File description:
** gui_struct_define
*/

#ifndef ZAPPYGUI_GUI_STRUCT_DEFINE_HPP
#define ZAPPYGUI_GUI_STRUCT_DEFINE_HPP

//Trantor size
#define TRANTOR_WIDTH 0.5
#define TRANTOR_HEIGHT 0.5
#define TRANTOR_LENGTH 0.5

//Trantor Team color
#define NO_TEAM Color{0, 0, 0, 255} //Temporary [TODO]
#define TEAM_BLUE Color{41, 55, 230, 255}
#define TEAM_RED Color{241, 21, 0, 255}
#define TEAM_LIGHTGRAY Color{200, 200, 200, 255}
#define TEAM_YELLOW Color{255, 249, 0, 255}

// Trantor position
#define TRANTOR_Y 0.25

//Nose size
#define NOSE_WIDTH 0.1
#define NOSE_HEIGHT 0.1
#define NOSE_LENGTH 0.1

//Nose position
#define NOSE_X 0.25
#define NOSE_Z 0.25
#define NOSE_Y 0

//Status size
#define STATUS_WIDTH 0.51
#define STATUS_HEIGHT 0.1
#define STATUS_LENGTH 0.51

// Status
#define EGG Color{255, 250, 250, 255}// white
#define BASIC Color{128, 128, 128, 255}// gray
#define ELEVATION Color{255, 204, 0, 255}// dark yellow
#define PICK_UP Color{0, 0, 139, 255}// dark blue
#define PUT_DOWN Color{0, 191, 255, 255}// light blue
#define LAYING Color{255, 0, 0, 255}// red
#define EXPULTION Color{0, 0, 0, 255}// black
#define INCANTATION Color{255, 128, 0, 255}// light orage
#define BROADCAST Color{0, 255, 255, 255}// light blue
    // TODO: add other status

// Status position
#define STATUS_Y 0.40

//Item size
#define ITEM_RADIUS 0.1

// Item Type
#define FOOD Color{255, 0, 0, 255}// red
#define LINEMATE Color{0, 255, 0, 255}// green
#define DERAUMERE Color{0, 0, 255, 255}// blue
#define SIBUR Color{255, 255, 0, 255}// yellow
#define MENDIANE Color{255, 0, 255, 255}// pink
#define PHIRAS Color{0, 255, 255, 255}// cyan
#define THYSTAME Color{255, 255, 255, 255}// white

//Item position
#define FOOD_X -0.40
#define FOOD_Z 0.0
#define EGG_X 0.40
#define EGG_Z 0.0
#define LINEMATE_X 0.40
#define LINEMATE_Z -0.40
#define DERAUMERE_X -0.40
#define DERAUMERE_Z -0.40
#define SIBUR_X 0.0
#define SIBUR_Z 0.40
#define MENDIANE_X 0.40
#define MENDIANE_Z 0.40
#define PHIRAS_X 0.0
#define PHIRAS_Z -0.40
#define THYSTAME_X -0.40
#define THYSTAME_Z 0.40

#define ITEM_Y 0.05

//Orientation
#define NORTH 1
#define EAST 2
#define SOUTH 3
#define WEST 4
#define NO_ORIENTATION 0

//Message
#define MESSAGE_DISPLAY_TIME 25

//Return value
#define SUCCESS 0
#define ERROR 84

//Time
#define UPDATE_DELAY 1
#define CHECK_BROADCAST_DELAY 5

#endif //ZAPPYGUI_GUI_STRUCT_DEFINE_HPP
