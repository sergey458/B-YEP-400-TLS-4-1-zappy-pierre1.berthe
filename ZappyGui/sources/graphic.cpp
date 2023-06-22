/*
** EPITECH PROJECT, 2023
** *
** File description:
** Graphic
*/

#include "../includes/graphic.hpp"
#include "../includes/gui_struct_define.hpp"
#include <iostream>
#include <chrono>
#include <ctime>

namespace ZappyGui
{

    Graphic::Graphic() : window_(1300, 800, "Zappy"), text_("Hello World"), camera_(10, 10, 10, 0, 0, 0, 0, 1, 0, 0, 45, 0), map_(10, 10)
    {
        this->camera_.SetFPS(60);
        this->window_.init(this->window_.screenWidth, this->window_.screenHeight, this->window_.title);

        this->time_unit = 0;
        this->is_end = false;
        this->blue_team_name = "";
        this->red_team_name = "";
        this->lightgray_team_name = "";
        this->yellow_team_name = "";
        this->checkBroadcast = 0;
        this->lastUpdate = std::chrono::system_clock::now();
    }

    int Graphic::count_trantor_on_case(int x, int z)
    {
        int count = 0;

        for (auto trantor_status_t = this->trantors.begin(); trantor_status_t != this->trantors.end(); ++trantor_status_t) {
            if (trantor_status_t->x == x && trantor_status_t->y == z)
                count++;
        }
        return count;
    }

    void Graphic::create_trantor(int x, int z, std::string team_name, Color team_color, int number, int orientation, int level)
    {
        float pseudo_random_value = 0.7;
        float extra_y = 0.0;

        extra_y = (this->count_trantor_on_case(x, z) * pseudo_random_value);

        ZappyGui::Cube trantor(x, TRANTOR_Y + extra_y, z, TRANTOR_WIDTH, TRANTOR_HEIGHT, TRANTOR_LENGTH, team_color);
        ZappyGui::Cube status(x, STATUS_Y + extra_y, z, STATUS_WIDTH, STATUS_HEIGHT, STATUS_LENGTH, EGG);
        //Change the nose to reflect the direction faced by the trantor
        if (orientation == NORTH) {
            ZappyGui::Cube nose(x + NOSE_X, TRANTOR_Y + extra_y + NOSE_Y, z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
            trantor_t new_trantor = {true, false, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
            this->trantors.push_back(new_trantor);
        } if (orientation == EAST) {
            ZappyGui::Cube nose(x, TRANTOR_Y + extra_y + NOSE_Y, z + NOSE_Z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
            trantor_t new_trantor = {true, false, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
            this->trantors.push_back(new_trantor);
        } if (orientation == SOUTH) {
            ZappyGui::Cube nose(x - NOSE_X, TRANTOR_Y + extra_y + NOSE_Y, z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
            trantor_t new_trantor = {true, false, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
            this->trantors.push_back(new_trantor);
        } if (orientation == WEST) {
            ZappyGui::Cube nose(x, TRANTOR_Y + extra_y + NOSE_Y, z - NOSE_Z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
            trantor_t new_trantor = {true, false, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
            this->trantors.push_back(new_trantor);
        } if (orientation == NO_ORIENTATION) {
            ZappyGui::Cube nose(x, TRANTOR_Y + extra_y + NOSE_Y, z, NOSE_WIDTH, NOSE_HEIGHT, NOSE_LENGTH, team_color);
            trantor_t new_trantor = {true, false, x, z, trantor, nose, status, number, orientation, level, team_name, team_color};
            this->trantors.push_back(new_trantor);
        }
    }

    int Graphic::count_item_on_case(int x, int z, Color item_type)
    {
        int count = 0;

        for (auto item = this->items.begin(); item != this->items.end(); ++item) {
            if (item->x == x && item->y == z && compare_color(item->team_color, item_type))
                count++;
        }
        return count;
    }

    void Graphic::create_item(int x, int z, Color item_type)
    {
        float pseudo_random_value = 0.2;
        float extra_y = 0.0;
        TypeItem typeItem = food;

        extra_y = (this->count_item_on_case(x, z, item_type) * pseudo_random_value);

        ZappyGui::Sphere item(x, ITEM_Y + extra_y, z, ITEM_RADIUS, item_type);

        if (compare_color(item_type, FOOD)) {
            item = ZappyGui::Sphere(x + FOOD_X, ITEM_Y + extra_y, z + FOOD_Z, ITEM_RADIUS, item_type);
            typeItem = food;
        }
        else if (compare_color(item_type, LINEMATE)) {
            item = ZappyGui::Sphere(x + LINEMATE_X, ITEM_Y + extra_y, z + LINEMATE_Z, ITEM_RADIUS, item_type);
            typeItem = linemate;
        }
        else if (compare_color(item_type, DERAUMERE)) {
            item = ZappyGui::Sphere(x + DERAUMERE_X, ITEM_Y + extra_y, z + DERAUMERE_Z, ITEM_RADIUS, item_type);
            typeItem = deraumere;
        }
        else if (compare_color(item_type, SIBUR)) {
            item = ZappyGui::Sphere(x + SIBUR_X, ITEM_Y + extra_y, z + SIBUR_Z, ITEM_RADIUS, item_type);
            typeItem = sibur;
        }
        else if (compare_color(item_type, MENDIANE)) {
            item = ZappyGui::Sphere(x + MENDIANE_X, ITEM_Y + extra_y, z + MENDIANE_Z, ITEM_RADIUS, item_type);
            typeItem = mendiane;
        }
        else if (compare_color(item_type, PHIRAS)) {
            item = ZappyGui::Sphere(x + PHIRAS_X, ITEM_Y + extra_y, z + PHIRAS_Z, ITEM_RADIUS, item_type);
            typeItem = phiras;
        }
        else if (compare_color(item_type, THYSTAME)) {
            item = ZappyGui::Sphere(x + THYSTAME_X, ITEM_Y + extra_y, z + THYSTAME_Z, ITEM_RADIUS, item_type);
        } else if (compare_color(item_type, EGG)) {
            item = ZappyGui::Sphere(x + EGG_X, ITEM_Y + extra_y, z + EGG_Z, ITEM_RADIUS, item_type);
            typeItem = thystame;
        }
        else {//Should never happen //But if if does happen it will be food under the map
            item = ZappyGui::Sphere(x, -1, z, ITEM_RADIUS, item_type);
        }

        item_t new_item = {x, z, item, item_type, typeItem};
        this->items.push_back(new_item);
    }

    void Graphic::change_trantor_status(int nb, Color status_color)
    {
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == nb) {
                trantor->status.cubeColor = status_color;
            }
        }
    }

    void Graphic::change_trantor_orientation(int nb, int orientation)
    {
        float pseudo_random_value = 0.7;
        float extra_y = 0.0;


        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == nb) {
                extra_y = (trantor->height * pseudo_random_value);

                if (extra_y < 0) //Should never happen
                    extra_y = 0;

                trantor->orientation = orientation;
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

    int Graphic::update()
    {
        if (WindowShouldClose())
            return 1;
        if (this->is_end)
            return 1;

        auto currTime = std::chrono::system_clock::now();
        std::chrono::duration<double> elapsedSeconds = currTime - lastUpdate;

        if (elapsedSeconds.count() > UPDATE_DELAY) {
            lastUpdate = currTime;
            checkBroadcast += 1;
        }

        this->camera_.MoveCamera();
        this->camera_.CheckForRecentering();
        this->window_.StartDrawing();
        this->camera_.SetBackgroundColor(BLACK);
        this->camera_.InitCamera();

        this->map_.Draw();

        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->isBroadcast && checkBroadcast >= CHECK_BROADCAST_DELAY) {
                change_trantor_status(trantor->number, BASIC);
                trantor->isBroadcast = false;
            }
            if (trantor->is_alive == true) {
                trantor->body.Draw();
                trantor->status.Draw();
                if (trantor->orientation != NO_ORIENTATION)
                    trantor->nose.Draw();
                if (trantor->isBroadcast) {
                    for (auto trantor2 = this->trantors.begin(); trantor2 != this->trantors.end(); ++trantor2) {
                        trantor2->body.Draw(true, float(trantor2->x), float(trantor->y), 0.00);
                    }
                }
            }
        }

        for (auto item = this->items.begin(); item != this->items.end(); ++item) {
            item->item.Draw();
        }
        this->draw_text();
        this->camera_.Stop3DMode();
        this->window_.StopDrawing();

        if (checkBroadcast > CHECK_BROADCAST_DELAY)
            checkBroadcast = 0;

        return 0;
    }

    bool compare_color(Color color1, Color color2)
    {
        if (color1.r == color2.r && color1.g == color2.g && color1.b == color2.b && color1.a == color2.a)
            return true;
        return false;
    }

    void Graphic::delete_item(int x, int z, Color item_type)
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

    Color Graphic::item_type_int_to_color(int item_type)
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
    void Graphic::draw_text()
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

    void Graphic::reset_trantor_height(int x, int z, int removed)
    {
        float pseudo_random_value = 0.7;
        float extra_y = 0.0;

        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->x == x && trantor->y == z && trantor->is_alive == true && trantor->height > removed) {
                trantor->height--;
                extra_y = (trantor->height * pseudo_random_value);
                trantor->body.cubeY = TRANTOR_Y + extra_y;
                trantor->body.cubeX = x;
                trantor->body.cubeZ = z;

                trantor->status.cubeY = STATUS_Y + extra_y;
                trantor->status.cubeX = x;
                trantor->status.cubeZ = z;
                change_trantor_orientation(trantor->number, trantor->orientation);
            }
        }
    }

    // In raylib z is y
    void Graphic::move_trantor(int nb, int x, int z)
    {
        float pseudo_random_value = 0.7;
        float extra_y = 0.0;
        int old_x = 0;
        int old_z = 0;
        int old_height = 0;

        int height = this->count_trantor_on_case(x, z);
        extra_y = (height * pseudo_random_value);

        extra_y = (this->count_trantor_on_case(x, z) * pseudo_random_value);

        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == nb) {
                if (trantor->is_alive == false)
                    return;
                if (trantor->x == x && trantor->y == z)
                    return;
                old_height = trantor->height;
                old_x = trantor->x;
                old_z = trantor->y;
                trantor->height = height;
                trantor->x = x;
                trantor->y = z;

                this->reset_trantor_height(old_x, old_z, old_height);
                this->change_trantor_orientation(nb, trantor->orientation);

                trantor->body.cubeY = TRANTOR_Y + extra_y;
                trantor->body.cubeX = x;
                trantor->body.cubeZ = z;

                trantor->status.cubeY = STATUS_Y + extra_y;
                trantor->status.cubeX = x;
                trantor->status.cubeZ = z;
            }
        }
    }
}
