/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_take
*/

#include "../../../includes/trantors.h"
#include "../../../includes/args_parsing.h"
#include "../../../includes/macro.h"
#include "../../../includes/map_container.h"
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

static bool take_object_three(trantors_t *trantor, global_map_t *my_map,
    food_type_t type)
{
    if (type == THYSTAME &&
        my_map->map[trantor->y][trantor->x]->thystame > 0) {
        my_map->map[trantor->y][trantor->x]->thystame--;
        trantor->inventory[THYSTAME]++;
        return true;
    }
    else if (type == SIBUR &&
        my_map->map[trantor->y][trantor->x]->sibur > 0) {
        my_map->map[trantor->y][trantor->x]->sibur--;
        trantor->inventory[SIBUR]++;
        return true;
    }
    return false;
}

static bool take_object_two(trantors_t *trantor, global_map_t *my_map,
    food_type_t type)
{
    if (type == MENDIANE &&
        my_map->map[trantor->y][trantor->x]->mendiane > 0) {
        my_map->map[trantor->y][trantor->x]->mendiane--;
        trantor->inventory[MENDIANE]++;
        return true;
    } else if (type == PHIRAS &&
        my_map->map[trantor->y][trantor->x]->phiras > 0) {
        my_map->map[trantor->y][trantor->x]->phiras--;
        trantor->inventory[PHIRAS]++;
        return true;
    }
    return false;
}

bool take_object(trantors_t *trantor, global_map_t *my_map,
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
    } else if (type == DERAUMERE &&
        my_map->map[trantor->y][trantor->x]->deraumere > 0) {
        my_map->map[trantor->y][trantor->x]->deraumere--;
        trantor->inventory[DERAUMERE]++;
        return true;
    }
    if (take_object_two(trantor, my_map, type) == false) {
        if (take_object_three(trantor, my_map, type) == false)
            return false;
    }
    return true;
}
