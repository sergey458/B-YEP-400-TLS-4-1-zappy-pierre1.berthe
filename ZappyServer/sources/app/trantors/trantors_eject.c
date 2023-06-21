/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_eject
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include "trantors.h"
#include "args_parsing.h"
#include "macro.h"
#include "map_container.h"

static void destroy_egg(trantor_t **trantors, int i)
{
    if (trantors[i]->isEgg == false)
        return;
    free(trantors[i]);
    trantors[i] = NULL;
}

static void eject_backward_two(trantor_t *trantor, global_map_t *my_map)
{
    if (trantor->orientation == EAST){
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

static void eject_backward(trantor_t *trantor, global_map_t *my_map)
{
    if (trantor->isIncanting == true)
        trantor->isIncanting = false;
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

bool eject(trantor_t **trantors,trantor_t *trantor,
    global_map_t *my_map)
{
    int count = 0;
    int tmpx = trantor->x;
    int tmpy = trantor->y;

    for (int i = 0; i != my_map->nb_trantors; i++) {
        if (trantors[i] == NULL)
            continue;
        if (tmpx == trantors[i]->x && trantors[i]->y == tmpy) {
            count++;
            destroy_egg(trantors, i);
            eject_backward(trantors[i], my_map);
        }
    }
    trantor->x = tmpx;
    trantor->y = tmpy;
    if (count < 2)
        return false;
    return true;
}
