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

typedef struct trantor_s {
    int x;
    int y;
    int level;
    int id;
    int inventory[7];
    int team;
    int isEgg;
    enum {NORTH, EAST, SOUTH, WEST} orientation;
} trantor_t;

trantor_t **create_trantors(zappy_arg_t *zappy);
void free_trantors(trantor_t **trantors, int clientsNb);
bool take_object(trantor_t *trantor, global_map_t *my_map,
    food_type_t type);
bool forward(trantor_t *trantor, global_map_t *my_map);
bool turn_left(trantor_t *trantor, global_map_t *my_map);
bool turn_right(trantor_t *trantor, global_map_t *my_map);
int elevate_level_three(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_two(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_four(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_five(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_six(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_seven(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_height(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate(trantor_t **trantors, trantor_t *trantor, global_map_t *map);
int elevate_two(trantor_t **trantors, trantor_t *trantor, global_map_t *map,
    int nb_players_on_tile);

int move_x_destination_trantor(int direction0to8, zappy_arg_t *zap);
int move_y_destination_trantor(int direction0to8, zappy_arg_t *zap);

static void destroy_egg(trantors_t **trantors, int i);
static void eject_backward_two(trantors_t *trantor, global_map_t *my_map);
static void eject_backward(trantors_t *trantor, global_map_t *my_map);
static bool eject(trantors_t **trantors,trantors_t *trantor,
    global_map_t *my_map);

#endif /* !TRANTORS_HPP_ */
