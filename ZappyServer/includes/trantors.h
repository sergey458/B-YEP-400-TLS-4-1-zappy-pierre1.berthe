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

static bool set_object_three(trantors_t *trantor, global_map_t *my_map,
    food_type_t type);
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

int elevate_level_three(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_two(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_four(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_five(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_six(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_seven(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate_level_height(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile);
int elevate(trantors_t **trantors, trantors_t *trantor, global_map_t *map);
int elevate_two(trantors_t **trantors, trantors_t *trantor, global_map_t *map,
    int nb_players_on_tile);

int move_x_destination_trantor(int direction0to8, zappy_arg_t *zap);
int move_y_destination_trantor(int direction0to8, zappy_arg_t *zap);

static void destroy_egg(trantors_t **trantors, int i);
static void eject_backward_two(trantors_t *trantor, global_map_t *my_map);
static void eject_backward(trantors_t *trantor, global_map_t *my_map);
static bool eject(trantors_t **trantors,trantors_t *trantor,
    global_map_t *my_map);

#endif /* !TRANTORS_HPP_ */
