/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** map_container
*/

#ifndef MAP_CONTAINER_H_
#define MAP_CONTAINER_H_

#include "args_parsing.h"

typedef struct map_box_s {
    
} map_box_t;

typedef struct globase_map_s {
    int width;
    int height;
    map_box_t ***map;
} global_map_t;

void create_map(zappy_arg_t *zappy_arg_v);
void free_map(global_map_t *my_map);

#endif /* !MAP_CONTAINER_H_ */
