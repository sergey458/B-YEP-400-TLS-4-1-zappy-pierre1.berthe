/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_vision
*/

#include "../../../includes/trantors.h"
#include "../../../includes/args_parsing.h"
#include "../../../includes/macro.h"
#include "../../../includes/map_container.h"
#include <stdlib.h>
#include <stdio.h>

int look_north(trantors_t *trantor, trantors_t **trantors, global_map_t *my_map, int i, int k)
{
    if (trantor->orientation == NORTH) {
        int y = trantor->y - i;
        int x = trantor->x + k;
        if (trantor->y - i < 0) {
            int y = my_map->height + trantor->y - i;
        }
        if (trantor->x + k > my_map->width - 1) {
            int x = trantor->x + k - my_map->width;
        }
        if (trantor->x + k < 0) {
            int x = my_map->width + trantor->x + k;
        }
    }

}

int look_south(trantors_t *trantor, trantors_t **trantors, global_map_t *my_map, int i, int k)
{
    if (trantor->orientation == SOUTH) {
        int y = trantor->y + i;
        int x = trantor->x - k;
        if (trantor->y + i > my_map->height - 1) {
            int y = trantor->y + i - my_map->height;
        }
        if (trantor->x - k > my_map->width - 1) {
            int x = trantor->x - k - my_map->width;
        }
        if (trantor->x - k < 0) {
            int x = my_map->width + trantor->x - k;
        }
    }
}


int nb_player_on_tile(trantors_t **trantors, int y, int x, global_map_t *my_map)
{
    int nb_player = 0;

    for (int i = 0; i != my_map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantors[i]->x == x && trantors[i]->y == y)
            nb_player++;
    }
    return nb_player;
}

char* look_entities(trantors_t **trantors, global_map_t *my_map, char *look, int x, int y)
{
    for (int a1 = 0, a2 = my_map->map[y][x]->food; a1 != a2 ; a1++) {
        strcat(look, "food ");
    }
    for (int b1 = 0, b2 = my_map->map[y][x]->linemate; b1 != b2 ; b1++) {
        strcat(look, "linemate ");
    }
    for (int c1 = 0, c2 = my_map->map[y][x]->deraumere; c1 != c2 ; c1++) {
        strcat(look, "deraumere ");
    }
    for (int d1 = 0, d2 = my_map->map[y][x]->sibur; d1 != d2 ; d1++)
        strcat(look, "sibur ");
    for (int e1 = 0, e2 = my_map->map[y][x]->mendiane; e1 != e2 ; e1++)
        strcat(look, "mendiane ");
    for (int f1 = 0, f2 = my_map->map[y][x]->phiras; f1 != f2 ; f1++)
        strcat(look, "phiras ");
    for (int g1 = 0, g2 = my_map->map[y][x]->thystame; g1 != g2 ; g1++)
        strcat(look, "thystame ");
    for (int h1 = 0, h2 = nb_player_on_tile(trantors, y, x, my_map); h1 != h2 ; h1++)
        strcat(look, "player ");
    strcat(look, ",");
}

char **look(trantors_t *trantor, trantors_t **trantors, global_map_t *my_map)
{
    int j = 1;
    char *look = malloc(sizeof(char) * 10000);
    int *tabx = malloc(sizeof(int) * 256);
    int *taby = malloc(sizeof(int) * 256);

    strcpy(look, look_entities(trantors, my_map, look, trantor->x, trantor->y));
    for (int i = 0; i != trantor->level; i++, j += 1) {
        for (int k = -j; k != (j + 1); k++) {
            look = look_entities(trantors, my_map, look, k, i);
        }   
    }
}