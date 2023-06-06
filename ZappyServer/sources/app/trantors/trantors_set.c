/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_set
*/

#include "../../../includes/trantors.h"
#include "../../../includes/args_parsing.h"
#include "../../../includes/macro.h"
#include "../../../includes/map_container.h"
#include <stdlib.h>
#include <stdio.h>

static bool set_object_two(trantors_t *trantor, global_map_t *my_map,
    food_type_t type)
{
    if (type == MENDIANE && trantor->inventory[MENDIANE] > 0) {
        my_map->map[trantor->y][trantor->x]->mendiane++;
        trantor->inventory[MENDIANE]--;
        return true;
    }
    if (type == PHIRAS && trantor->inventory[PHIRAS] > 0) {
        my_map->map[trantor->y][trantor->x]->phiras++;
        trantor->inventory[PHIRAS]--;
        return true;
    }
    if (type == THYSTAME && trantor->inventory[THYSTAME] > 0) {
        my_map->map[trantor->y][trantor->x]->thystame++;
        trantor->inventory[THYSTAME]--;
        return true;
    }
    return false;
}

bool set_object(trantors_t *trantor, global_map_t *my_map, food_type_t type)
{
    if (type == FOOD && trantor->inventory[FOOD] > 0) {
        my_map->map[trantor->y][trantor->x]->food++;
        trantor->inventory[FOOD]--;
        return true;
    }
    if (type == LINEMATE && trantor->inventory[LINEMATE] > 0) {
        my_map->map[trantor->y][trantor->x]->linemate++;
        trantor->inventory[LINEMATE]--;
        return true;
    }
    if (type == DERAUMERE && trantor->inventory[DERAUMERE] > 0) {
        my_map->map[trantor->y][trantor->x]->deraumere++;
        trantor->inventory[DERAUMERE]--;
        return true;
    }
    if (type == SIBUR && trantor->inventory[SIBUR] > 0) {
        my_map->map[trantor->y][trantor->x]->sibur++;
        trantor->inventory[SIBUR]--;
        return true;
    }
    return set_object_two(trantor, my_map, type);
}
