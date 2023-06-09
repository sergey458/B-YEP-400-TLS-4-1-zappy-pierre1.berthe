/*
** EPITECH PROJECT, 2023
** *
** File description:
** gui_struct
*/

#include "gui_struct.hpp"
#include "gui_struct_define.hpp"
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

int gui_struct::count_trantor_on_case(int x, int z)
{
    int count = 0;

    for (auto trantor_status_t = this->trantor_status.begin(); trantor_status_t != this->trantor_status.end(); ++trantor_status_t) {
        if (trantor_status_t->second.first == x && trantor_status_t->second.second == z)
            count++;
    }

    return count;
}

void gui_struct::create_trantor(int x, int z, Color team_color)
{
    float pseudo_random_value = 0.7;
    float extra_y = 0.0;

    extra_y = (this->count_trantor_on_case(x, z) * pseudo_random_value);

    Zappy_gui::Cube trantor(x, Trantor_y + extra_y, z, TRANTOR_WIDTH, TRANTOR_HEIGHT, TRANTOR_LENGTH, team_color);
    Zappy_gui::Cube status(x, Status_y + extra_y, z, STATUS_WIDTH, STATUS_HEIGHT, STATUS_LENGTH, Egg);

    std::pair first  = std::make_pair(trantor, status);
    std::pair second = std::make_pair(x, z);

    this->trantor_status.push_back(std::make_pair(first, second));
}

int gui_struct::count_item_on_case(int x, int z, Color item_type)
{
    int count = 0;

    for (auto item = this->items.begin(); item != this->items.end(); ++item) {
        if (item->second.first == x && item->second.second == z && Compare_Color(item->first.second, item_type))
            count++;
    }
    return count;
}

void gui_struct::create_item(int x, int z, Color item_type)
{
    float pseudo_random_value = 0.2;
    float extra_y = 0.0;

    extra_y = (this->count_item_on_case(x, z, item_type) * pseudo_random_value);

    Zappy_gui::Sphere item(x, Item_y + extra_y, z, ITEM_RADIUS, item_type);

    if (Compare_Color(item_type, Food))
        item = Zappy_gui::Sphere(x + Food_x, Item_y + extra_y, z + Food_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Linemate))
        item = Zappy_gui::Sphere(x + Linemate_x, Item_y + extra_y, z + Linemate_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Deraumere))
        item = Zappy_gui::Sphere(x + Deraumere_x, Item_y + extra_y, z + Deraumere_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Sibur))
        item = Zappy_gui::Sphere(x + Sibur_x, Item_y + extra_y, z + Sibur_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Mendiane))
        item = Zappy_gui::Sphere(x + Mendiane_x, Item_y + extra_y, z + Mendiane_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Phiras))
        item = Zappy_gui::Sphere(x + Phiras_x, Item_y + extra_y, z + Phiras_z, ITEM_RADIUS, item_type);
    else if (Compare_Color(item_type, Thystame))
        item = Zappy_gui::Sphere(x + Thystame_x, Item_y + extra_y, z + Thystame_z, ITEM_RADIUS, item_type);
    else //Should never happen //But if if does happen it will be food under the map
        item = Zappy_gui::Sphere(x, -1, z, ITEM_RADIUS, item_type);

    std::pair first  = std::make_pair(item, item_type);
    std::pair second = std::make_pair(x, z);

    this->items.push_back(std::make_pair(first, second));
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
            trantor_status_t->first.first.Draw();
            trantor_status_t->first.second.Draw();
        }

        for (auto item = this->items.begin(); item != this->items.end(); ++item) {
            item->first.first.Draw();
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
