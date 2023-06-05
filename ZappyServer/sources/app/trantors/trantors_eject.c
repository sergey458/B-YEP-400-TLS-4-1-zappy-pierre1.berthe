/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_eject
*/

#include "../../../includes/trantors.h"
#include "../../../includes/args_parsing.h"
#include "../../../includes/macro.h"
#include "../../../includes/map_container.h"
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

// static void destroy_egg(trantors_t **trantors, trantors_t *trantor)
// {
// }

// to do destroy egg

static void eject_backward_two(trantors_t *trantor, global_map_t *my_map) {
    if (trantor->orientation == EAST) {
        if (trantor->x == 0)
            trantor->x = my_map->width - 1;
        else
            trantor->x--;
    }
    if (trantor->orientation == WEST) {
        if (trantor->x == my_map->width - 1)
            trantor->x = 0;
        else
            trantor->x++;
    }
}

static void eject_backward(trantors_t *trantor, global_map_t *my_map) {
    if (trantor->orientation == NORTH) {
        if (trantor->y == 0)
            trantor->y = my_map->height - 1;
        else
            trantor->y--;
    }
    if (trantor->orientation == SOUTH) {
        if (trantor->y == my_map->height - 1)
            trantor->y = 0;
        else
            trantor->y++;
    }
    eject_backward_two(trantor, my_map);
}

static bool eject(trantors_t **trantors,trantors_t *trantor,
    global_map_t *my_map)
{
    int count = 0;
    int tmpx = trantor->x;
    int tmpy = trantor->y;

    for (int i = 0; i != my_map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (tmpx == trantors[i]->x && trantors[i]->y == tmpy) {
            count++;
            if (trantors[i]->isEgg == false)
                eject_backward(trantors[i], my_map);
            else {
                //destroy_egg(trantors ,trantors[i]); to do
            }
        }
    }
    trantor->x = tmpx;
    trantor->y = tmpy;
    if (count < 2)
        return false;
    return true;
}