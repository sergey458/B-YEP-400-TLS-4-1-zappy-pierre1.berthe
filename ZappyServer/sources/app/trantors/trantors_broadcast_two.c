/*
** EPITECH PROJECT, 2023
** TRANTORS BROADCAST
** File description:
** TRANTORS BROADCAST
*/

#include "../../../includes/args_parsing.h"

int move_x_destination_trantor(int direction0to8, zappy_arg_t *zap)
{
    if (direction0to8 == 1)
        return 0;
    if (direction0to8 == 2)
        return -zap->width;
    if (direction0to8 == 3)
        return -zap->width;
    if (direction0to8 == 4)
        return -zap->width;
    if (direction0to8 == 5)
        return 0;
    if (direction0to8 == 6)
        return zap->width;
    if (direction0to8 == 7)
        return zap->width;
    if (direction0to8 == 8)
        return zap->width;
    return 0;
}

int move_y_destination_trantor(int direction0to8, zappy_arg_t *zap)
{
    if (direction0to8 == 1)
        return zap->height;
    if (direction0to8 == 2)
        return zap->height;
    if (direction0to8 == 3)
        return 0;
    if (direction0to8 == 4)
        return -zap->height;
    if (direction0to8 == 5)
        return -zap->height;
    if (direction0to8 == 6)
        return -zap->height;
    if (direction0to8 == 7)
        return 0;
    if (direction0to8 == 8)
        return zap->height;
    return 0;
}
