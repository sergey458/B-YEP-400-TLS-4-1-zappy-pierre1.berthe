/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_take
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include "trantors.h"
#include "args_parsing.h"
#include "macro.h"
#include "map_container.h"
#include "server_network.h"

void update_life(data_t *data)
{
    for (int i = 0; i < data->map->nb_clients; i++) {
        data->current_client_index = i;
        data->trantors[i]->life_tu -= data->add_time_unit;
        update_life_two(data, i);
    }
}

static bool take_object_three(trantor_t *trantor, global_map_t *my_map,
    food_type_t type)
{
    if (type == THYSTAME &&
        my_map->map[trantor->y][trantor->x]->thystame > 0) {
        my_map->map[trantor->y][trantor->x]->thystame--;
        trantor->inventory[THYSTAME]++;
        return true;
    } else if (type == SIBUR &&
        my_map->map[trantor->y][trantor->x]->sibur > 0) {
        my_map->map[trantor->y][trantor->x]->sibur--;
        trantor->inventory[SIBUR]++;
        return true;
    }
    return false;
}

static bool take_object_two(trantor_t *trantor, global_map_t *my_map,
    food_type_t type)
{
    if (type == DERAUMERE &&
        my_map->map[trantor->y][trantor->x]->deraumere > 0) {
        my_map->map[trantor->y][trantor->x]->deraumere--;
        trantor->inventory[DERAUMERE]++;
        return true;
    }
    if (type == MENDIANE &&
        my_map->map[trantor->y][trantor->x]->mendiane > 0) {
        my_map->map[trantor->y][trantor->x]->mendiane--;
        trantor->inventory[MENDIANE]++;
        return true;
    }
    if (type == PHIRAS &&
        my_map->map[trantor->y][trantor->x]->phiras > 0) {
        my_map->map[trantor->y][trantor->x]->phiras--;
        trantor->inventory[PHIRAS]++;
        return true;
    }
    return false;
}

bool take_object(trantor_t *trantor, global_map_t *my_map,
    food_type_t type)
{
    if (type == FOOD && my_map->map[trantor->y][trantor->x]->food > 0) {
        my_map->map[trantor->y][trantor->x]->food--;
        trantor->inventory[FOOD]++;
        return true;
    } else if (type == LINEMATE &&
        my_map->map[trantor->y][trantor->x]->linemate > 0) {
        my_map->map[trantor->y][trantor->x]->linemate--;
        trantor->inventory[LINEMATE]++;
        return true;
    }
    if (take_object_two(trantor, my_map, type) == false) {
        if (take_object_three(trantor, my_map, type) == false)
            return false;
    }
    return true;
}
