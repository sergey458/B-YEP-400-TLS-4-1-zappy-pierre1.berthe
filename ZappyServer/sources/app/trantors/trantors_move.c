/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_move
*/

#include "../../../includes/trantors.h"
#include "../../../includes/args_parsing.h"
#include "../../../includes/macro.h"
#include "../../../includes/map_container.h"
#include <stdlib.h>
#include <stdio.h>

static void forward_two(trantors_t *trantor, global_map_t *my_map)
{
    if (trantor->orientation == EAST) {
        if (trantor->x == my_map->width - 1)
            trantor->x = 0;
        else
            trantor->x++;
    }
    if (trantor->orientation == WEST) {
        if (trantor->x == 0)
            trantor->x = my_map->width - 1;
        else
            trantor->x--;
    }
}

bool forward(trantors_t *trantor, global_map_t *my_map)
{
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
    forward_two(trantor, my_map);
    return true;
}

bool turn_left(trantors_t *trantor, global_map_t *my_map)
{
    if (trantor->orientation == NORTH)
        trantor->orientation = WEST;
    else if (trantor->orientation == EAST)
        trantor->orientation = NORTH;
    else if (trantor->orientation == SOUTH)
        trantor->orientation = EAST;
    else if (trantor->orientation == WEST)
        trantor->orientation = SOUTH;
    return true;
}

bool turn_right(trantors_t *trantor, global_map_t *my_map)
{
    if (trantor->orientation == NORTH)
        trantor->orientation = EAST;
    else if (trantor->orientation == WEST)
        trantor->orientation = NORTH;
    else if (trantor->orientation == SOUTH)
        trantor->orientation = WEST;
    else if (trantor->orientation == EAST)
        trantor->orientation = SOUTH;
    return true;
}
