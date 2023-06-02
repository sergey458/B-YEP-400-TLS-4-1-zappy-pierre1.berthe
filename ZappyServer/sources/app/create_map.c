/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** create_map
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "../../includes/map_container.h"
#include "../../includes/args_parsing.h"

void alloc_map(global_map_t *my_map) {
    my_map->map = malloc(sizeof(* my_map->map) * my_map->height);
    for (int i = 0; i < my_map->height; i++) {
        my_map->map[i] = malloc(sizeof(* my_map->map[i]) * my_map->width);
        for (int j = 0; j < my_map->width; j++) {
            my_map->map[i][j] = malloc(sizeof(* my_map->map[i][j]));
        }
    }
}

void free_map(global_map_t *my_map) {
    for (int i = 0; i < my_map->height; i++) {
        for (int j = 0; j < my_map->width; j++) {
            free(my_map->map[i][j]);
        }
        free(my_map->map[i]);
    }
    free(my_map->map);
}

void create_map(zappy_arg_t *zappy_arg_v) {
    global_map_t *my_map;

    my_map = malloc(sizeof(global_map_t));
    my_map->width = zappy_arg_v->width;
    my_map->height = zappy_arg_v->height;
    alloc_map(my_map);
    free(my_map);
}

