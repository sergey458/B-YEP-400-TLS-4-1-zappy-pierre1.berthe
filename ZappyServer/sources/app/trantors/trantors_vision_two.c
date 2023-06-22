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

void look_south(trantor_t *trantor, trantor_t **trantors,
    global_map_t *my_map, look_t *look)
{
    if (trantor->orientation == SOUTH) {
        int cord[2] = {trantor->x - look->k, trantor->y + look->i};
        int y = trantor->y + look->i;
        int x = trantor->x - look->k;
        if (trantor->y + look->i > my_map->height - 1) {
            cord[1] = trantor->y + look->i - my_map->height;
        }
        if (trantor->x - look->k > my_map->width - 1) {
            cord[0] = trantor->x - look->k - my_map->width;
        }
        if (trantor->x - look->k < 0) {
            cord[0] = my_map->width + trantor->x - look->k;
        }
        if (not_present_in_tab(look, x, y) == true)
            look_entities(trantors, my_map, cord, look);
    }
}

void look_east(trantor_t *trantor, trantor_t **trantors,
    global_map_t *my_map, look_t *look)
{
    if (trantor->orientation == EAST) {
        int y = trantor->y + look->k;
        int x = trantor->x + look->i;
        if (trantor->y + look->k > my_map->height - 1) {
            int y = trantor->y + look->k - my_map->height;
        }
        if (trantor->x + look->i > my_map->width - 1) {
            int x = trantor->x + look->i - my_map->width;
        }
        if (trantor->y + look->k < 0) {
            int y = my_map->height + trantor->y + look->k;
        }
        int cord[2] = {x, y};
        if (not_present_in_tab(look, x, y) == true)
            look_entities(trantors, my_map, cord, look);
    }
}

void look_west(trantor_t *trantor, trantor_t **trantors,
    global_map_t *my_map, look_t *look)
{
    if (trantor->orientation == WEST) {
        int y = trantor->y - look->k;
        int x = trantor->x - look->i;
        if (trantor->y - look->k < 0) {
            int y = my_map->height + trantor->y - look->k;
        }
        if (trantor->x - look->i < 0) {
            int x = my_map->width + trantor->x - look->i;
        }
        if (trantor->y - look->k > my_map->height - 1) {
            int y = trantor->y - look->k - my_map->height;
        }
        int cord[2] = {x, y};
        if (not_present_in_tab(look, x, y) == true)
            look_entities(trantors, my_map, cord, look);
    }
}

void free_struct(look_t *look)
{
    free(look->look);
    free(look->tabx);
    free(look->taby);
    free(look);
}

char *look(trantor_t *trantor, trantor_t **trantors, global_map_t *my_map)
{
    look_t *look = malloc(sizeof(look_t));
    look->look = malloc(sizeof(char) * 10000);
    look->tabx = malloc(sizeof(int) * 256);
    look->taby = malloc(sizeof(int) * 256);
    int cord[2] = {trantor->x, trantor->y};
    look_entities(trantors, my_map, cord, look);
    for (int i = 0, j = 1; i != trantor->level; i++, j += 1) {
        for (int k = -j; k != (j + 1); k++) {
            look->i = i, look->k = k;
            look_north(trantor, trantors, my_map, look);
            look_south(trantor, trantors, my_map, look);
            look_east(trantor, trantors, my_map, look);
            look_west(trantor, trantors, my_map, look);
        }
    }
    size_t len = strlen(look->look);
    look->look[len - 1] = '\n';
    char *tmp = strdup(look->look);
    free_struct(look);
    return tmp;
}
