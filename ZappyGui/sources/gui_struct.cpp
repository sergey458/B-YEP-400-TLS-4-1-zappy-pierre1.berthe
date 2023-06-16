/*
** EPITECH PROJECT, 2023
** *
** File description:
** gui_struct
*/

#include "../includes/gui_struct.hpp"
#include "../includes/gui_struct_define.hpp"

gui_struct::gui_struct() : window_(1300, 800, "Zappy"), text_("Hello World"), camera_(10, 10, 10, 0, 0, 0, 0, 1, 0, 0, 45, 0), map_(10, 10)
{
    this->camera_.SetFPS(60);
    this->window_.init(this->window_.screenWidth, this->window_.screenHeight, this->window_.title);
    blue_team_name = "";
    red_team_name = "";
    lightgray_team_name = "";
    yellow_team_name = "";
}

int gui_struct::count_trantor_on_case(int x, int z)
{
    int count = 0;

    for (auto trantor_status_t = this->trantors.begin(); trantor_status_t != this->trantors.end(); ++trantor_status_t) {
        if (trantor_status_t->x == x && trantor_status_t->y == z)
            count++;
    }
    return count;
}

void gui_struct::create_trantor(int x, int z, std::string team_name, Color team_color, int number, int orientation, int level)
{
    float pseudo_random_value = 0.7;
    float extra_y = 0.0;

    extra_y = (this->count_trantor_on_case(x, z) * pseudo_random_value);

    Zappy_gui::Cube trantor(x, TRANTOR_Y + extra_y, z, TRANTOR_WIDTH, TRANTOR_HEIGHT, TRANTOR_LENGTH, team_color);
    Zappy_gui::Cube status(x, STATUS_Y + extra_y, z, STATUS_WIDTH, STATUS_HEIGHT, STATUS_LENGTH, EGG);
    //Change the nose to reflect the direction faced by the trantor
    if (orientation == NORTH) {
        Zappy_gui::Cube nose(x + NOSE_X, TRANTOR_Y + extra_y + NOSE_Y, z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
        trantor_t new_trantor = {x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
        this->trantors.push_back(new_trantor);
    } if (orientation == EAST) {
        Zappy_gui::Cube nose(x, TRANTOR_Y + extra_y + NOSE_Y, z + NOSE_Z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
        trantor_t new_trantor = {x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
        this->trantors.push_back(new_trantor);
    } if (orientation == SOUTH) {
        Zappy_gui::Cube nose(x - NOSE_X, TRANTOR_Y + extra_y + NOSE_Y, z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
        trantor_t new_trantor = {x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
        this->trantors.push_back(new_trantor);
    } if (orientation == WEST) {
        Zappy_gui::Cube nose(x, TRANTOR_Y + extra_y + NOSE_Y, z - NOSE_Z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
        trantor_t new_trantor = {x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
        this->trantors.push_back(new_trantor);
    }
}

int gui_struct::count_item_on_case(int x, int z, Color item_type)
{
    int count = 0;

    for (auto item = this->items.begin(); item != this->items.end(); ++item) {
        if (item->x == x && item->y == z && compare_color(item->team_color, item_type))
            count++;
    }
    return count;
}

void gui_struct::create_item(int x, int z, Color item_type)
{
    float pseudo_random_value = 0.2;
    float extra_y = 0.0;
    TypeItem typeItem = food;

    extra_y = (this->count_item_on_case(x, z, item_type) * pseudo_random_value);

    Zappy_gui::Sphere item(x, ITEM_Y + extra_y, z, ITEM_RADIUS, item_type);

    if (compare_color(item_type, FOOD)) {
        item = Zappy_gui::Sphere(x + FOOD_X, ITEM_Y + extra_y, z + FOOD_Z, ITEM_RADIUS, item_type);
        typeItem = food;
    }
    else if (compare_color(item_type, LINEMATE)) {
        item = Zappy_gui::Sphere(x + LINEMATE_X, ITEM_Y + extra_y, z + LINEMATE_Z, ITEM_RADIUS, item_type);
        typeItem = linemate;
    }
    else if (compare_color(item_type, DERAUMERE)) {
        item = Zappy_gui::Sphere(x + DERAUMERE_X, ITEM_Y + extra_y, z + DERAUMERE_Z, ITEM_RADIUS, item_type);
        typeItem = deraumere;
    }
    else if (compare_color(item_type, SIBUR)) {
        item = Zappy_gui::Sphere(x + SIBUR_X, ITEM_Y + extra_y, z + SIBUR_Z, ITEM_RADIUS, item_type);
        typeItem = sibur;
    }
    else if (compare_color(item_type, MENDIANE)) {
        item = Zappy_gui::Sphere(x + MENDIANE_X, ITEM_Y + extra_y, z + MENDIANE_Z, ITEM_RADIUS, item_type);
        typeItem = mendiane;
    }
    else if (compare_color(item_type, PHIRAS)) {
        item = Zappy_gui::Sphere(x + PHIRAS_X, ITEM_Y + extra_y, z + PHIRAS_Z, ITEM_RADIUS, item_type);
        typeItem = phiras;
    }
    else if (compare_color(item_type, THYSTAME)) {
        item = Zappy_gui::Sphere(x + THYSTAME_X, ITEM_Y + extra_y, z + THYSTAME_Z, ITEM_RADIUS, item_type);
        typeItem = thystame;
    }
    else {//Should never happen //But if if does happen it will be food under the map
        item = Zappy_gui::Sphere(x, -1, z, ITEM_RADIUS, item_type);
    }

    item_t new_item = {x, z, item, item_type, typeItem};
    this->items.push_back(new_item);
}

void gui_struct::change_trantor_status(int nb, Color status_color)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            trantor->status.cubeColor = status_color;
        }
    }
}

void gui_struct::change_trantor_orientation(int nb, int orientation)
{
    float pseudo_random_value = 0.7;
    float extra_y = 0.0;


    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            extra_y = ((this->count_trantor_on_case(trantor->x, trantor->y) - 1) * pseudo_random_value);

            if (extra_y < 0) //Should never happen
                extra_y = 0;

            if (orientation == NORTH) {
                trantor->nose.cubeX = trantor->x + NOSE_X;
                trantor->nose.cubeZ = trantor->y;
                trantor->nose.cubeY = TRANTOR_Y + extra_y;
            } if (orientation == EAST) {
                trantor->nose.cubeX = trantor->x;
                trantor->nose.cubeZ = trantor->y + NOSE_Z;
                trantor->nose.cubeY = TRANTOR_Y + extra_y;
            } if (orientation == SOUTH) {
                trantor->nose.cubeX = trantor->x - NOSE_X;
                trantor->nose.cubeZ = trantor->y;
                trantor->nose.cubeY = TRANTOR_Y + extra_y;
            } if (orientation == WEST) {
                trantor->nose.cubeX = trantor->x;
                trantor->nose.cubeZ = trantor->y - NOSE_Z;
                trantor->nose.cubeY = TRANTOR_Y + extra_y;
            }
        }
    }
}

int gui_struct::loop()
{
    int debug = 0;
    while (!WindowShouldClose()) {
        this->camera_.MoveCamera();
        this->camera_.CheckForRecentering();
        this->window_.StartDrawing();
        this->camera_.SetBackgroundColor(BLACK);
        this->camera_.InitCamera();

        this->map_.Draw();

        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            trantor->body.Draw();
            trantor->nose.Draw();
            trantor->status.Draw();
        }

        for (auto item = this->items.begin(); item != this->items.end(); ++item) {
            item->item.Draw();
        }
        this->camera_.Stop3DMode();
        this->window_.StopDrawing();
        if (debug == 50)
            this->move_trantor(0, 7, 7);
        if (debug == 100) {
            move_trantor(0, 8, 8);
            debug = 0;
        }
        debug++;
    }
    return 0;
}

bool compare_color(Color color1, Color color2)
{
    if (color1.r == color2.r && color1.g == color2.g && color1.b == color2.b && color1.a == color2.a)
        return true;
    return false;
}

void gui_struct::delete_item(int x, int z, Color item_type)
{
    int nb_item = this->count_item_on_case(x, z, item_type);
    int item_count = 0;

    for (auto item = this->items.begin(); item != this->items.end(); ++item) {
        if (item->x == x && item->y == z && compare_color(item->team_color, item_type)) {
            item_count++;
            if (item_count == nb_item) {
                this->items.erase(item);
                break;
            }
        }
    }
}

// In raylib z is y
void gui_struct::move_trantor(int nb, int x, int z)
{
    float pseudo_random_value = 0.7;
    float extra_y = 0.0;

    extra_y = (this->count_trantor_on_case(x, z) * pseudo_random_value);

    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {

            trantor->x = x;
            trantor->y = z;

            change_trantor_orientation(nb, trantor->orientation);

            trantor->body.cubeY = TRANTOR_Y + extra_y;
            trantor->body.cubeX = x;
            trantor->body.cubeZ = z;

            trantor->status.cubeY = STATUS_Y + extra_y;
            trantor->status.cubeX = x;
            trantor->status.cubeZ = z;
        }
    }
}
