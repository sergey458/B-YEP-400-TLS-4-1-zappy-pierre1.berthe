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


bool notPresentInTab(look_t *look, int x, int y) {
    for (int i = 0; i < look->len; i++) {
        if (look->tabx[look->len] == x && look->taby[look->len] == y) {
            return false;
        }
    }
    look->len++;
    return true;
}

int nb_player_on_tile(trantors_t **trantors, int y,
    int x, global_map_t *my_map)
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

char* look_entities(trantors_t **trantors, global_map_t *my_map, int x, int y,
    look_t *look)
{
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

int look_north(trantors_t *trantor, trantors_t **trantors,
    global_map_t *my_map, int k, look_t *look)
{
    if (trantor->orientation == NORTH) {
        int y = trantor->y - look->i;
        int x = trantor->x + k;
        if (trantor->y - look->i < 0) {
            int y = my_map->height + trantor->y - look->i;
        }
        if (trantor->x + k > my_map->width - 1) {
            int x = trantor->x + k - my_map->width;
        }
        if (trantor->x + k < 0) {
            int x = my_map->width + trantor->x + k;
        }
        if (notPresentInTab(look, x, y) == true)
            look_entities(trantors, my_map, x, y, look);
    }

}

int look_south(trantors_t *trantor, trantors_t **trantors,
    global_map_t *my_map, int k, look_t *look)
{
    if (trantor->orientation == SOUTH) {
        int y = trantor->y + look->i;
        int x = trantor->x - k;
        if (trantor->y + look->i > my_map->height - 1) {
            int y = trantor->y + look->i - my_map->height;
        }
        if (trantor->x - k > my_map->width - 1) {
            int x = trantor->x - k - my_map->width;
        }
        if (trantor->x - k < 0) {
            int x = my_map->width + trantor->x - k;
        }
        if (notPresentInTab(look, x, y) == true)
            look_entities(trantors, my_map, x, y, look);
    }
}

int look_east(trantors_t *trantor, trantors_t **trantors,
    global_map_t *my_map, int k, look_t *look) {
    if (trantor->orientation == EAST) {
        int y = trantor->y + k;
        int x = trantor->x + look->i;
        if (trantor->y + k > my_map->height - 1) {
            int y = trantor->y + k - my_map->height;
        }
        if (trantor->x + look->i > my_map->width - 1) {
            int x = trantor->x + look->i - my_map->width;
        }
        if (trantor->y + k < 0) {
            int y = my_map->height + trantor->y + k;
        }
        if (notPresentInTab(look, x, y) == true)
            look_entities(trantors, my_map, x, y, look);
    }
}

int look_west(trantors_t *trantor, trantors_t **trantors,
    global_map_t *my_map, int k, look_t *look)
{
    if (trantor->orientation == WEST) {
        int y = trantor->y - k;
        int x = trantor->x - look->i;
        if (trantor->y - k < 0) {
            int y = my_map->height + trantor->y - k;
        }
        if (trantor->x - look->i < 0) {
            int x = my_map->width + trantor->x - look->i;
        }
        if (trantor->y - k > my_map->height - 1) {
            int y = trantor->y - k - my_map->height;
        }
        if (notPresentInTab(look, x, y) == true)
            look_entities(trantors, my_map, x, y, look);
    }
}

void free_struct(look_t *look)
{
    free(look->look);
    free(look->tabx);
    free(look->taby);
    free(look);
}

char *look(trantors_t *trantor, trantors_t **trantors, global_map_t *my_map)
{
    look_t *look = malloc(sizeof(look_t));
    look->look = malloc(sizeof(char) * 10000);
    look->tabx = malloc(sizeof(int) * 256);
    look->taby = malloc(sizeof(int) * 256);
    strcpy(look->look, look_entities(trantors,
        my_map, trantor->x, trantor->y, look));
    for (int i = 0, j = 1; i != trantor->level; i++, j += 1) {
        for (int k = -j; k != (j + 1); k++) {
            look->i = i;
            look_north(trantor, trantors, my_map, k, look);
            look_south(trantor, trantors, my_map, k, look);
            look_east(trantor, trantors, my_map, k, look);
            look_west(trantor, trantors, my_map, k, look);
        }
    }
    size_t len = strlen(look->look);
    look->look[len - 1] = '\0';
    char *tmp = strdup(look->look);
    free_struct(look);
    return tmp;
}