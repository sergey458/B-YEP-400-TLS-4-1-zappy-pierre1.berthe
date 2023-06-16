/*
** EPITECH PROJECT, 2023
** *
** File description:
** gui_struct
*/

#include "gui_struct.hpp"
#include "gui_struct_define.hpp"

gui_struct::gui_struct() : window_(1300, 800, "Zappy"), text_("Hello World"), camera_(10, 10, 10, 0, 0, 0, 0, 1, 0, 0, 45, 0), map_(10, 10)
{
    this->camera_.SetFPS(60);
    this->window_.init(this->window_.screenWidth, this->window_.screenHeight, this->window_.title);
    
    int time_unit = 0;
    bool is_end = false;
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
        trantor_t new_trantor = {true, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
        this->trantors.push_back(new_trantor);
    } if (orientation == EAST) {
        Zappy_gui::Cube nose(x, TRANTOR_Y + extra_y + NOSE_Y, z + NOSE_Z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
        trantor_t new_trantor = {true, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
        this->trantors.push_back(new_trantor);
    } if (orientation == SOUTH) {
        Zappy_gui::Cube nose(x - NOSE_X, TRANTOR_Y + extra_y + NOSE_Y, z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
        trantor_t new_trantor = {true, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
        this->trantors.push_back(new_trantor);
    } if (orientation == WEST) {
        Zappy_gui::Cube nose(x, TRANTOR_Y + extra_y + NOSE_Y, z - NOSE_Z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
        trantor_t new_trantor = {true, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
        this->trantors.push_back(new_trantor);
    } if (orientation == NO_ORIENTATION) {
        Zappy_gui::Cube nose(x, TRANTOR_Y + extra_y + NOSE_Y, z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
        trantor_t new_trantor = {true, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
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

    extra_y = (this->count_item_on_case(x, z, item_type) * pseudo_random_value);

    Zappy_gui::Sphere item(x, ITEM_Y + extra_y, z, ITEM_RADIUS, item_type);

    if (compare_color(item_type, FOOD))
        item = Zappy_gui::Sphere(x + FOOD_X, ITEM_Y + extra_y, z + FOOD_Z, ITEM_RADIUS, item_type);
    else if (compare_color(item_type, LINEMATE))
        item = Zappy_gui::Sphere(x + LINEMATE_X, ITEM_Y + extra_y, z + LINEMATE_Z, ITEM_RADIUS, item_type);
    else if (compare_color(item_type, DERAUMERE))
        item = Zappy_gui::Sphere(x + DERAUMERE_X, ITEM_Y + extra_y, z + DERAUMERE_Z, ITEM_RADIUS, item_type);
    else if (compare_color(item_type, SIBUR))
        item = Zappy_gui::Sphere(x + SIBUR_X, ITEM_Y + extra_y, z + SIBUR_Z, ITEM_RADIUS, item_type);
    else if (compare_color(item_type, MENDIANE))
        item = Zappy_gui::Sphere(x + MENDIANE_X, ITEM_Y + extra_y, z + MENDIANE_Z, ITEM_RADIUS, item_type);
    else if (compare_color(item_type, PHIRAS))
        item = Zappy_gui::Sphere(x + PHIRAS_X, ITEM_Y + extra_y, z + PHIRAS_Z, ITEM_RADIUS, item_type);
    else if (compare_color(item_type, THYSTAME))
        item = Zappy_gui::Sphere(x + THYSTAME_X, ITEM_Y + extra_y, z + THYSTAME_Z, ITEM_RADIUS, item_type);
    else if (compare_color(item_type, EGG))
        item = Zappy_gui::Sphere(x + EGG_X, ITEM_Y + extra_y, z + EGG_Z, ITEM_RADIUS, item_type);
    else //Should never happen //But if if does happen it will be food under the map
        item = Zappy_gui::Sphere(x, -1, z, ITEM_RADIUS, item_type);

    item_t new_item = {x, z, item, item_type};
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
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            if (orientation == NORTH) {
                trantor->nose.cubeX = trantor->x + NOSE_X;
                trantor->nose.cubeZ = trantor->y;
                trantor->nose.cubeY = TRANTOR_Y;
            } if (orientation == EAST) {
                trantor->nose.cubeX = trantor->x;
                trantor->nose.cubeZ = trantor->y + NOSE_Z;
                trantor->nose.cubeY = TRANTOR_Y;
            } if (orientation == SOUTH) {
                trantor->nose.cubeX = trantor->x - NOSE_X;
                trantor->nose.cubeZ = trantor->y;
                trantor->nose.cubeY = TRANTOR_Y;
            } if (orientation == WEST) {
                trantor->nose.cubeX = trantor->x;
                trantor->nose.cubeZ = trantor->y - NOSE_Z;
                trantor->nose.cubeY = TRANTOR_Y;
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
            if (trantor->is_alive == true) {
                trantor->body.Draw();
                trantor->status.Draw();
                if (trantor->orientation != NO_ORIENTATION)
                    trantor->nose.Draw();
            }
        }

        for (auto item = this->items.begin(); item != this->items.end(); ++item) {
            item->item.Draw();
        }
        if (debug == 20)
            this->command_smg("Yo le s");
        if (debug == 200)
            this->command_smg("Hello World");
        if (debug == 400)
            this->command_smg("ratio fdp World");
        debug++;
        this->draw_text();
        this->camera_.Stop3DMode();
        this->window_.StopDrawing();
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

Color gui_struct::item_type_int_to_color(int item_type)
{
    if (item_type == 0)
        return FOOD;
    if (item_type == 1)
        return LINEMATE;
    if (item_type == 2)
        return DERAUMERE;
    if (item_type == 3)
        return SIBUR;
    if (item_type == 4)
        return MENDIANE;
    if (item_type == 5)
        return PHIRAS;
    if (item_type == 6)
        return THYSTAME;
    return BASIC; //Should never happen
}

//Does not work
void gui_struct::draw_text()
{
    for (int i = 0; i < this->text_to_draw.size(); i++) {

        if (this->text_to_draw[i].time > 0) {
            this->text_to_draw[i].time--;
            DrawText(this->text_to_draw[i].message.c_str(), 10, 10 + (i * 20), 20, BLACK);
        } else {
            this->text_to_draw.erase(this->text_to_draw.begin() + i);
        }
    }
}

// Lvl up player lvl result - 1 to result
void gui_struct::command_pie(int x, int y, int result)
{
    //iterate through each trantor
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        //if the trantor is on the case
        if (trantor->x == x && trantor->y == y && trantor->level == result - 1) {
            trantor->level = result;
            trantor->status.cubeColor = BASIC;
        }
    }
}

// The trantor nb is laying an egg
void gui_struct::command_pfk(int nb)
{
    //Create an egg of the same
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            this->change_trantor_status(nb, LAYING);
        }
    }
}

// The trantor nb is dropping an item
void gui_struct::command_pdr(int nb, int item_type)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            this->create_item(trantor->x, trantor->y, this->item_type_int_to_color(item_type));
        }
    }
}

// The trantor nb is picking up an item
void gui_struct::command_pgt(int nb, int item_type) 
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            this->delete_item(trantor->x, trantor->y, this->item_type_int_to_color(item_type));
        }
    }
}

// The trantor nb is dead
void gui_struct::command_pdi(int nb)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            trantor->is_alive = false;
        }
    }
}

// The trantor laid an egg 
void gui_struct::command_enw(int egg_nb, int nb, int x, int y)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            this->create_trantor(x, y, trantor->team_name, trantor->team_color, egg_nb, NO_ORIENTATION, 1);
            this->change_trantor_status(nb, BASIC);
            this->change_trantor_status(egg_nb, EGG);
        }
    }
}

// Player connected to egg
// So it's now a trantor ? or still egg status ?
void gui_struct::command_ebo(int egg_nb)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == egg_nb) {
            this->change_trantor_status(egg_nb, BASIC);
        }
    }
}

// Death of an egg
void gui_struct::command_edi(int egg_nb)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == egg_nb) {
            trantor->is_alive = false;
        }
    }
}

// Time unit request ??
void gui_struct::command_sgt(int time_unit)
{
    this->time_unit = time_unit;
}

// Time unit change ???
void gui_struct::command_sst(int time_unit)
{
    this->time_unit = time_unit;
}

// End of the game
void gui_struct::command_seg(std::string team_name)
{
    this->is_end = true;
}

// Message to display
void gui_struct::command_smg(std::string message)
{
    text_message new_text = {message, MESSAGE_DISPLAY_TIME};
    this->text_to_draw.push_back(new_text);
}

//Unknown command
void gui_struct::command_suc()
{
    ;
}

//Unknown command parameter
void gui_struct::command_sbp()
{
    ;
}
