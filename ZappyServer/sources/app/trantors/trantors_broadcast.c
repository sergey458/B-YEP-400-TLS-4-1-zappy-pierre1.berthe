/*
** EPITECH PROJECT, 2023
** TRANTORS BROADCAST
** File description:
** TRANTORS BROADCAST
*/

#include "../../../includes/args_parsing.h"
#include "../../../includes/trantors.h"
#include "map_container.h"

#include <math.h>
#include <stdio.h>

static int get_direction_sphere_0to8(float spherical[9])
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

static int adjust_direction_of_trator(int oldDirection)
{
    if (oldDirection > 8)
        oldDirection = oldDirection - 8;
    if (oldDirection < 1)
        oldDirection = oldDirection + 8;
    return oldDirection;
}

static int get_direction_depends_of_orintation(int oldDirect,
    trantor_t *trantorsOUT)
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

static int get_direction(trantor_t *Tsrc, trantor_t *Tdest, int dr,
    global_map_t *map)
{
    int x = Tsrc->x - (Tdest->x + move_x_destination_trantor(dr, map));
    int y = Tsrc->y - (Tdest->y + move_y_destination_trantor(dr, map));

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

int calculate_broadcast(trantor_t *Tsrc, trantor_t *Tdest, global_map_t *map)
{
    float sphere[9];
    int direction0to8 = 0;
    int xTdestLeft = Tsrc->x - (Tdest->x - map->width);
    int xTdestRight = Tsrc->x - (Tdest->x + map->width);
    int yTdestUp = Tsrc->y -(Tdest->y + map->height);
    int yTdestDown = Tsrc->y -(Tdest->y - map->height);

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
        return get_direction(Tsrc, Tdest, 0, map);
    return get_direction(Tsrc, Tdest, direction0to8, map);
}
