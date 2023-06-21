/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** create_map
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include "macro.h"
#include "map_container.h"
#include "utils.h"

void alloc_map_line(global_map_t *my_map, int i)
{
    for (int j = 0; j < my_map->width; j++) {
        my_map->map[i][j] = malloc(sizeof(* my_map->map[i][j]));
        if (my_map->map[i][j] == NULL)
            exit(ERROR_LEAVE);
        my_map->map[i][j]->food = 0;
        my_map->map[i][j]->linemate = 0;
        my_map->map[i][j]->deraumere = 0;
        my_map->map[i][j]->sibur = 0;
        my_map->map[i][j]->mendiane = 0;
        my_map->map[i][j]->phiras = 0;
        my_map->map[i][j]->thystame = 0;
    }
}

void alloc_map(global_map_t *my_map)
{
    my_map->map = malloc(sizeof(* my_map->map) * my_map->height);
    if (my_map->map == NULL)
        exit(ERROR_LEAVE);
    for (int i = 0; i < my_map->height; i++) {
        my_map->map[i] = malloc(sizeof(my_map->map[i]) * my_map->width);
        if (my_map->map[i] == NULL)
            exit(ERROR_LEAVE);
        alloc_map_line(my_map, i);
    }
    my_map->total_food = 0;
    my_map->total_linemate = 0;
    my_map->total_deraumere = 0;
    my_map->total_sibur = 0;
    my_map->total_mendiane = 0;
    my_map->total_phiras = 0;
    my_map->total_thystame = 0;
    my_map->spawn_time_units = 0;
    fill_map(my_map);
}

void free_map(global_map_t *my_map)
{
    for (int i = 0; i < my_map->height; i++) {
        for (int j = 0; j < my_map->width; j++) {
            free(my_map->map[i][j]);
        }
        free(my_map->map[i]);
    }
    free(my_map->map);
}

global_map_t *create_map(zappy_arg_t *zappy_arg_v)
{
    global_map_t *my_map;
    int clients_nb = 0;

    clients_nb = word_array_len(zappy_arg_v->names) * zappy_arg_v->clientsNb;
    my_map = malloc(sizeof(global_map_t));
    if (my_map == NULL)
        exit(ERROR_LEAVE);
    my_map->width = zappy_arg_v->width;
    my_map->height = zappy_arg_v->height;
    my_map->nb_trantors = clients_nb;
    my_map->freq = zappy_arg_v->freq;
    alloc_map(my_map);
    return my_map;
}
