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
    #include <stddef.h>
    #include <stdio.h>
    #include "commands.h"

typedef struct trantor_s {
    int x;
    int y;
    int level;
    int id;
    int inventory[7];
    char *team;
    int isEgg;
    int isIncanting;
    int is_dead;
    size_t life_tu;
    enum dir {
        NORTH = 1,
        EAST = 2,
        SOUTH = 3,
        WEST = 4,
    } orientation;
} trantor_t;

typedef struct look_s {
    int len;
    char *look;
    int i;
    int k;
} look_t;

bool eject(trantor_t **trantors,trantor_t *trantor,
    global_map_t *my_map);
trantor_t **create_trantors(zappy_arg_t *zappy);
int *get_inventory(trantor_t *trantor);
bool set_object(trantor_t *trantor, global_map_t *my_map, food_type_t type);
void free_trantors(trantor_t **trantors, int clientsNb);
bool take_object(trantor_t *trantor, global_map_t *my_map,
    food_type_t type);
bool forward(trantor_t *trantor, global_map_t *my_map);
bool turn_left(trantor_t *trantor);
bool turn_right(trantor_t *trantor);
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
void look_south(trantor_t *trantor, trantor_t **trantors,
    global_map_t *my_map, look_t *look);
void look_east(trantor_t *trantor, trantor_t **trantors,
    global_map_t *my_map, look_t *look);
void look_west(trantor_t *trantor, trantor_t **trantors,
    global_map_t *my_map, look_t *look);
void free_struct(look_t *look);
char *look(trantor_t *trantor, trantor_t **trantors, global_map_t *my_map);
bool not_present_in_tab(look_t *look, int x, int y);
int nb_player_on_tile(trantor_t **trantors, int y,
    int x, global_map_t *my_map);
void look_entities(trantor_t **trantors, global_map_t *my_map, int *cord,
    look_t *look);
void look_north(trantor_t *trantor, trantor_t **trantors,
    global_map_t *my_map, look_t *look);
int move_x_destination_trantor(int direction0to8, global_map_t *map);
int move_y_destination_trantor(int direction0to8, global_map_t *map);
int calculate_broadcast(trantor_t *Tsrc, trantor_t *Tdest, global_map_t *map);
void update_life_two(data_t *data, int i);

#endif /* !TRANTORS_HPP_ */
