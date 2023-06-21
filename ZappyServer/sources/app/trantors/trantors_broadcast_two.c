/*
** EPITECH PROJECT, 2023
** TRANTORS BROADCAST
** File description:
** TRANTORS BROADCAST
*/

#include "../../../includes/args_parsing.h"
#include "map_container.h"

int move_x_destination_trantor(int direction0to8, global_map_t *map)
{
    if (direction0to8 == 1)
        return 0;
    if (direction0to8 == 2)
        return -map->width;
    if (direction0to8 == 3)
        return -map->width;
    if (direction0to8 == 4)
        return -map->width;
    if (direction0to8 == 5)
        return 0;
    if (direction0to8 == 6)
        return map->width;
    if (direction0to8 == 7)
        return map->width;
    if (direction0to8 == 8)
        return map->width;
    return 0;
}

int move_y_destination_trantor(int direction0to8, global_map_t *map)
{
    if (direction0to8 == 1)
        return map->height;
    if (direction0to8 == 2)
        return map->height;
    if (direction0to8 == 3)
        return 0;
    if (direction0to8 == 4)
        return -map->height;
    if (direction0to8 == 5)
        return -map->height;
    if (direction0to8 == 6)
        return -map->height;
    if (direction0to8 == 7)
        return 0;
    if (direction0to8 == 8)
        return map->height;
    return 0;
}
