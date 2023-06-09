/*
** EPITECH PROJECT, 2023
** TRANTORS BROADCAST
** File description:
** TRANTORS BROADCAST
*/

#include "../../../includes/args_parsing.h"
#include "../../../includes/trantors.h"
#include "trantors_broadcast2.c"

#include <math.h>
#include <stdio.h>

int get_direction_sphere_0to8(float spherical[9])
{
    int i = 0;
    float minimum = spherical[0];
    int diraction1to8 = 0;

    for (i = 0; i < 9; i++) {
        if (spherical[i] < minimum) {
            diraction1to8 = i;
            minimum = spherical[i];
        }
    }
    return diraction1to8;
}

int adjust_direction_of_trator(int oldDirection)
{
    if (oldDirection > 8)
        oldDirection = oldDirection - 8;
    if (oldDirection < 1)
        oldDirection = oldDirection + 8;
    return oldDirection;
}

int get_direction_depends_of_orintation(int oldDirect, trantors_t *trantorsOUT)
{
    if (trantorsOUT->orientation == NORTH)
        return oldDirect;
    if (trantorsOUT->orientation == EAST)
        return adjust_direction_of_trator(oldDirect + 2);
    if (trantorsOUT->orientation == SOUTH)
        return adjust_direction_of_trator(oldDirect + 4);
    if (trantorsOUT->orientation == WEST)
        return adjust_direction_of_trator(oldDirect - 2);
    return oldDirect;
}

int get_direction(trantors_t *Tsrc, trantors_t *Tdest, int dr, zappy_arg_t *zap)
{
    int x = Tsrc->x - (Tdest->x + move_x_destination_trantor(dr, zap));
    int y = Tsrc->y - (Tdest->y + move_y_destination_trantor(dr, zap));

    if (x == 0 && y < 0)
        return get_direction_depends_of_orintation(1, Tsrc);
    if (x > 0 && y < 0)
        return get_direction_depends_of_orintation(2, Tsrc);
    if (x > 0 && y == 0)
        return get_direction_depends_of_orintation(3, Tsrc);
    if (x > 0 && y > 0)
        return get_direction_depends_of_orintation(4, Tsrc);
    if (x == 0 && y > 0)
        return get_direction_depends_of_orintation(5, Tsrc);
    if (x < 0 && y > 0)
        return get_direction_depends_of_orintation(6, Tsrc);
    if (x < 0 && y == 0)
        return get_direction_depends_of_orintation(7, Tsrc);
    if (x < 0 && y < 0)
        return get_direction_depends_of_orintation(8, Tsrc);
    return 0;
}

int calculate_broadcast(trantors_t *Tsrc, trantors_t *Tdest, zappy_arg_t *zap)
{
    float sphere[9];
    int direction0to8 = 0;
    int xTdestLeft = Tsrc->x - (Tdest->x - zap->width);
    int xTdestRight = Tsrc->x - (Tdest->x + zap->width);
    int yTdestUp = Tsrc->y -(Tdest->y + zap->height);
    int yTdestDown = Tsrc->y -(Tdest->y - zap->height);

    sphere[0] = sqrtf(pow(Tsrc->x - Tdest->x, 2) + pow(Tsrc->y - Tdest->y, 2));
    sphere[1] = sqrtf(pow(Tsrc->x - Tdest->x, 2) + pow(yTdestUp, 2));
    sphere[2] = sqrtf(pow(xTdestLeft, 2) + pow(yTdestUp, 2));
    sphere[3] = sqrtf(pow(xTdestLeft, 2) + pow(Tsrc->y - Tdest->y, 2));
    sphere[4] = sqrtf(pow(xTdestLeft, 2) + pow(yTdestDown, 2));
    sphere[5] = sqrtf(pow(Tsrc->x - Tdest->x, 2) + pow(yTdestDown, 2));
    sphere[6] = sqrtf(pow(xTdestRight, 2) + pow(yTdestDown, 2));
    sphere[7] = sqrtf(pow(xTdestRight, 2) + pow(Tsrc->y - Tdest->y, 2));
    sphere[8] = sqrtf(pow(xTdestRight, 2) + pow(yTdestUp, 2));
    direction0to8 = get_direction_sphere_0to8(sphere);
    if (direction0to8 == 0)
        return get_direction(Tsrc, Tdest, 0, zap);
    return get_direction(Tsrc, Tdest, direction0to8, zap);
}
