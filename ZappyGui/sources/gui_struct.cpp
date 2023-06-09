/*
** EPITECH PROJECT, 2023
** *
** File description:
** gui_struct
*/

#include "gui_struct.hpp"
#include "sphere.hpp"
#include "window.hpp"

gui_struct::gui_struct() : window_(1300, 800, "Zappy"), text_("Hello World"), camera_(10, 10, 10, 0, 0, 0, 0, 1, 0, 0, 45, 0), map_(10, 10)
{
    this->camera_.SetFPS(60);
    this->window_.init(this->window_.screenWidth, this->window_.screenHeight, this->window_.title);
}

gui_struct::~gui_struct()
{
    ;
}

void gui_struct::create_trantor(float x, float y, float z, Color team_color)
{
    // 0.25 is to put the trantor in the ground
    // 0.30 is to put the status above the trantor

    Zappy_gui::Cube trantor(x, y + 0.25, z, TRANTOR_WIDTH, TRANTOR_HEIGHT, TRANTOR_LENGTH, team_color);
    Zappy_gui::Cube status(x, y + 0.30, z, STATUS_WIDTH, STATUS_HEIGHT, STATUS_LENGTH, Egg);

    this->trantor_status.push_back(std::make_pair(trantor, status));
}

void gui_struct::create_item(float x, float y, float z, Color item_type)
{
    Zappy_gui::Sphere item(x, y, z, ITEM_RADIUS, item_type);

    if (Compare_Color(item_type, Food))
        item = Zappy_gui::Sphere(x + Food_x, y + Food_y, z + Food_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Linemate))
        item = Zappy_gui::Sphere(x + Linemate_x, y + Linemate_y, z + Linemate_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Deraumere))
        item = Zappy_gui::Sphere(x + Deraumere_x, y + Deraumere_y, z + Deraumere_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Sibur))
        item = Zappy_gui::Sphere(x + Sibur_x, y + Sibur_y, z + Sibur_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Mendiane))
        item = Zappy_gui::Sphere(x + Mendiane_x, y + Mendiane_y, z + Mendiane_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Phiras))
        item = Zappy_gui::Sphere(x + Phiras_x, y + Phiras_y, z + Phiras_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Thystame))
        item = Zappy_gui::Sphere(x + Thystame_x, y + Thystame_y, z + Thystame_z, ITEM_RADIUS, item_type);
    else //Should never happen
        item = Zappy_gui::Sphere(x, y, z, ITEM_RADIUS, item_type);

    this->items.push_back(item);
}


int gui_struct::loop()
{
    while (!WindowShouldClose()) {
        this->camera_.MoveCamera();
        this->camera_.CheckForRecentering();
        this->window_.StartDrawing();
        this->camera_.SetBackgroundColor(BLACK);
        this->camera_.InitCamera();

        this->map_.Draw();

        for (auto trantor_status_t = this->trantor_status.begin(); trantor_status_t != this->trantor_status.end(); ++trantor_status_t) {
            trantor_status_t->first.Draw();
            trantor_status_t->second.Draw();
        }

        for (auto item = this->items.begin(); item != this->items.end(); ++item) {
            item->Draw();
        }
        this->camera_.Stop3DMode();
        this->window_.StopDrawing();
    }
    return 0;
}

bool Compare_Color(Color color1, Color color2)
{
    if (color1.r == color2.r && color1.g == color2.g && color1.b == color2.b && color1.a == color2.a)
        return true;
    return false;
}
