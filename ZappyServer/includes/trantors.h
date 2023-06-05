/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors
*/

#ifndef TRANTORS_HPP_
#define TRANTORS_HPP_

#include "map_container.h"
#include "args_parsing.h"
#include <stdbool.h>

typedef struct trantors_s {
    int x;
    int y;
    int level;
    int id;
    int inventory[7];
    int team;
    int isEgg;
    enum {NORTH, EAST, SOUTH, WEST} orientation;
} trantors_t;

void create_trantors(zappy_arg_t *zappy);
void free_trantors(trantors_t **trantors, int clientsNb);
static void init_trantors(zappy_arg_t *zappy, trantors_t **trantors);
static bool take_object_two(trantors_t *trantor, global_map_t *my_map,
    food_type_t type);
bool take_object(trantors_t *trantor, global_map_t *my_map,
    food_type_t type);
static void forward_two(trantors_t *trantor, global_map_t *my_map);
bool forward(trantors_t *trantor, global_map_t *my_map);
bool turn_left(trantors_t *trantor, global_map_t *my_map);
bool turn_right(trantors_t *trantor, global_map_t *my_map);

#endif /* !TRANTORS_HPP_ */
