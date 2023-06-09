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
    Zappy_gui::Cube trantor(x, y, z, TRANTOR_WIDTH, TRANTOR_HEIGHT, TRANTOR_LENGTH, team_color);
    Zappy_gui::Cube status(x, y + 0.05, z, STATUS_WIDTH, STATUS_HEIGHT, STATUS_LENGTH, Egg);

    this->trantor_status.push_back(std::make_pair(trantor, status));
}

void gui_struct::create_item(float x, float y, float z, Color item_type)
{
    Zappy_gui::Sphere item(x, y, z, ITEM_RADIUS, item_type);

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
