/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_vision
*/

#include <stdlib.h>
#include <stdio.h>
#include "trantors.h"
#include "commands.h"
#include "args_parsing.h"
#include "macro.h"
#include "map_container.h"

bool not_present_in_tab(look_t *look, int x, int y)
{

    printf("debug1\n");
    for (int i = 0; i < look->len - 1; i++) {
        printf("debug2\n");
        if (look->tabx[i] == x && look->taby[i] == y) {
            printf("debug3\n");
            return false;
        }
    }
    look->len++;
    return true;
}

int nb_player_on_tile(trantor_t **trantors, int y,
    int x, global_map_t *my_map)
{
    int nb_player = 0;

    for (int i = 0; i != my_map->nb_trantors; i++) {
        if (trantors[i]->isEgg == 1 || trantors[i]->is_dead == true)
            continue;
        if (trantors[i]->x == x && trantors[i]->y == y)
            nb_player++;
    }
    return nb_player;
}

void look_entities(trantor_t **trantors, global_map_t *my_map, int *cord,
    look_t *look)
{
    int x = cord[0], y = cord[1];
    for (int a1 = 0, a2 = my_map->map[y][x]->food; a1 != a2 ; a1++)
        strcat(look->look, "food ");
    for (int b1 = 0, b2 = my_map->map[y][x]->linemate; b1 != b2 ; b1++)
        strcat(look->look, "linemate ");
    for (int c1 = 0, c2 = my_map->map[y][x]->deraumere; c1 != c2 ; c1++)
        strcat(look->look, "deraumere ");
    for (int d1 = 0, d2 = my_map->map[y][x]->sibur; d1 != d2 ; d1++)
        strcat(look->look, "sibur ");
    for (int e1 = 0, e2 = my_map->map[y][x]->mendiane; e1 != e2 ; e1++)
        strcat(look->look, "mendiane ");
    for (int f1 = 0, f2 = my_map->map[y][x]->phiras; f1 != f2 ; f1++)
        strcat(look->look, "phiras ");
    for (int g1 = 0, g2 = my_map->map[y][x]->thystame; g1 != g2 ; g1++)
        strcat(look->look, "thystame ");
    for (int h1 = 0, h2 = nb_player_on_tile(trantors, y, x, my_map); h1 != h2;
        h1++)
        strcat(look->look, "player ");
    strcat(look->look, ",");
}

void look_north(trantor_t *trantor, trantor_t **trantors,
    global_map_t *my_map, look_t *look)
{
    int cord[2] = {0, 0};
    if (trantor->orientation == NORTH) {
        cord[1] = trantor->y - look->i;
        cord[0] = trantor->x + look->k;
        if (trantor->y - look->i < 0) {
            cord[1] = my_map->height + trantor->y - look->i;
        }
        if (trantor->x + look->k > my_map->width - 1) {
            cord[0] = trantor->x + look->k - my_map->width;
        }
        if (trantor->x + look->k < 0) {
            int x = my_map->width + trantor->x + look->k;
        }
        look_entities(trantors, my_map, cord, look);
    }
}
