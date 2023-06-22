/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_move
*/

#include <stdlib.h>
#include <stdio.h>
#include "trantors.h"
#include "args_parsing.h"
#include "macro.h"
#include "map_container.h"

static void forward_two(trantor_t *trantor, global_map_t *my_map)
{
    if (trantor->orientation == EAST) {
        if (trantor->x == my_map->width - 1)
            trantor->x = 0;
        else
            (trantor->x) += 1;
    }
    if (trantor->orientation == WEST) {
        if (trantor->x == 0)
            trantor->x = my_map->width - 1;
        else
            (trantor->x) -= 1;
    }
}

bool forward(trantor_t *trantor, global_map_t *my_map)
{
    if (trantor->orientation == NORTH) {
        if (trantor->y == my_map->height - 1)
            trantor->y = 0;
        else
            (trantor->y) += 1;
    }
    if (trantor->orientation == SOUTH) {
        if (trantor->y == 0)
            trantor->y = my_map->height - 1;
        else
            (trantor->y) -= 1;
    }
    forward_two(trantor, my_map);
    return true;
}

bool turn_left(trantor_t *trantor)
{
    if (trantor->orientation == NORTH) {
        trantor->orientation = WEST;
        return true;
    }
    if (trantor->orientation == WEST) {
        trantor->orientation = SOUTH;
        return true;
    }
    if (trantor->orientation == SOUTH) {
        trantor->orientation = EAST;
        return true;
    }
    if (trantor->orientation == EAST) {
        trantor->orientation = NORTH;
        return true;
    }
    return true;
}

bool turn_right(trantor_t *trantor)
{
    if (trantor->orientation == NORTH) {
        trantor->orientation = EAST;
        return true;
    }
    if (trantor->orientation == EAST) {
        trantor->orientation = SOUTH;
        return true;
    }
    if (trantor->orientation == SOUTH) {
        trantor->orientation = WEST;
        return true;
    }
    if (trantor->orientation == WEST) {
        trantor->orientation = NORTH;
        return true;
    }
    return true;
}
