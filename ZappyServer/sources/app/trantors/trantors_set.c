/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_set
*/

#include <stdlib.h>
#include <stdio.h>
#include "trantors.h"
#include "args_parsing.h"
#include "macro.h"
#include "map_container.h"
#include "commands.h"


void send_ai_death(data_t *data)
{
    client_t *client = data->clients[data->current_client_index];

    send(client->fd, "dead\n", 5, 0);
}

static bool set_object_three(trantor_t *trantor, global_map_t *my_map,
    food_type_t type)
{
    if (type == PHIRAS && trantor->inventory[PHIRAS] > 0) {
        my_map->map[trantor->y][trantor->x]->phiras++;
        trantor->inventory[PHIRAS]--;
        my_map->total_phiras++;
        return true;
    }
    if (type == THYSTAME && trantor->inventory[THYSTAME] > 0) {
        my_map->map[trantor->y][trantor->x]->thystame++;
        trantor->inventory[THYSTAME]--;
        my_map->total_thystame++;
        return true;
    }
    return false;
}

static bool set_object_two(trantor_t *trantor, global_map_t *my_map,
    food_type_t type)
{
    if (type == SIBUR && trantor->inventory[SIBUR] > 0) {
        my_map->map[trantor->y][trantor->x]->sibur++;
        trantor->inventory[SIBUR]--;
        my_map->total_sibur++;
        return true;
    }
    if (type == MENDIANE && trantor->inventory[MENDIANE] > 0) {
        my_map->map[trantor->y][trantor->x]->mendiane++;
        trantor->inventory[MENDIANE]--;
        my_map->total_mendiane++;
        return true;
    }
    return false;
}

bool set_object(trantor_t *trantor, global_map_t *my_map, food_type_t type)
{
    if (type == FOOD && trantor->inventory[FOOD] > 0) {
        my_map->map[trantor->y][trantor->x]->food++;
        trantor->inventory[FOOD]--, my_map->total_food++;
        return true;
    }
    if (type == LINEMATE && trantor->inventory[LINEMATE] > 0) {
        my_map->map[trantor->y][trantor->x]->linemate++;
        trantor->inventory[LINEMATE]--, my_map->total_linemate++;
        return true;
    }
    if (type == DERAUMERE && trantor->inventory[DERAUMERE] > 0) {
        my_map->map[trantor->y][trantor->x]->deraumere++;
        trantor->inventory[DERAUMERE]--, my_map->total_deraumere++;
        return true;
    }
    if (set_object_two(trantor, my_map, type) == false &&
        set_object_three(trantor, my_map, type) == false)
        return false;
    return true;
}
