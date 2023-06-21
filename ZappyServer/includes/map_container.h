/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** map_container
*/

#ifndef MAP_CONTAINER_H_
    #define MAP_CONTAINER_H_

    #include "args_parsing.h"

    #define FOOD_DENSITY 0.5
    #define LINEMATE_DENSITY 0.3
    #define DERAUMERE_DENSITY 0.15
    #define SIBUR_DENSITY 0.1
    #define MENDIANE_DENSITY 0.1
    #define PHIRAS_DENSITY 0.08
    #define THYSTAME_DENSITY 0.05
    #define MAP_SPAWN_DELAY 20
    #define FOOD_TU 126

typedef enum food_type_e {
    FOOD,
    LINEMATE,
    DERAUMERE,
    SIBUR,
    MENDIANE,
    PHIRAS,
    THYSTAME
} food_type_t;

typedef struct map_box_s {
    int food;
    int linemate;
    int deraumere;
    int sibur;
    int mendiane;
    int phiras;
    int thystame;
} map_box_t;

typedef struct global_map_s {
    int total_food;
    int total_linemate;
    int total_deraumere;
    int total_sibur;
    int total_mendiane;
    int total_phiras;
    int total_thystame;
    int freq;
    int time; // to change (time in ms)
    int width;
    int height;
    int nb_trantors;
    map_box_t ***map;
    size_t spawn_time_units;
} global_map_t;

global_map_t *create_map(zappy_arg_t *zappy_arg_v);
void free_map(global_map_t *my_map);
void fill_map(global_map_t *my_map);

#endif /* !MAP_CONTAINER_H_ */
