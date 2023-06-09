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
#define Team_blue Color{230, 41, 55, 255}
#define Team_red Color{0, 121, 241, 255}
#define Team_lightgray Color{200, 200, 200, 255}
#define Team_yellow Color{253, 249, 0, 255}

// Trantor position
#define Trantor_y 0.25

//Status size
#define STATUS_WIDTH 0.5
#define STATUS_HEIGHT 0.1
#define STATUS_LENGTH 0.5

// Status
#define Egg Color{255, 250, 250, 255}// white
#define Basic Color{128, 128, 128, 255}// gray
#define Elevation Color{255, 204, 0, 255}// dark yellow
#define Pick_up Color{0, 0, 139, 255}// dark blue
#define Put_down Color{0, 191, 255, 255}// light blue
    // TODO: add other status

// Status position
#define Status_y 0.30

//Item size
#define ITEM_RADIUS 0.1

// Item Type
#define Food Color{255, 0, 0, 255}// red
#define Linemate Color{0, 255, 0, 255}// green
#define Deraumere Color{0, 0, 255, 255}// blue
#define Sibur Color{255, 255, 0, 255}// yellow
#define Mendiane Color{255, 0, 255, 255}// pink
#define Phiras Color{0, 255, 255, 255}// cyan
#define Thystame Color{255, 255, 255, 255}// white

//Item position
#define Food_x -0.40
#define Food_z 0.0
#define Linemate_x 0.40
#define Linemate_z -0.40
#define Deraumere_x -0.40
#define Deraumere_z -0.40
#define Sibur_x 0.0
#define Sibur_z 0.40
#define Mendiane_x 0.40
#define Mendiane_z 0.40
#define Phiras_x 0.0
#define Phiras_z -0.40
#define Thystame_x -0.40
#define Thystame_z 0.40

#define Item_y 0.25

#endif
