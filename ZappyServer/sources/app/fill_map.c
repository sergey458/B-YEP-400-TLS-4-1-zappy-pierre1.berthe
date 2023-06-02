/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** fill_map
*/

#include "../../includes/map_container.h"
#include "../../includes/args_parsing.h"
#include <math.h>
#include <stdlib.h>

static void fill_food_linemate(global_map_t *my_map, int food_nbr, int linemate_nbr)
{
    int x = 0;
    int y = 0;

    for (int i = 0; i < food_nbr; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->food++;
    }
    for (int i = 0; i < linemate_nbr; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->linemate++;
    }
}

static void fill_deraumere_sibur(global_map_t *my_map, int deraumere_nbr, int sibur_nbr)
{
    int x = 0;
    int y = 0;

    for (int i = 0; i < deraumere_nbr; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->deraumere++;
    }
    for (int i = 0; i < sibur_nbr; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->sibur++;
    }
}

static void fill_mendiane_phiras(global_map_t *my_map, int mendiane_nbr, int phiras_nbr)
{
    int x = 0;
    int y = 0;

    for (int i = 0; i < mendiane_nbr; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->mendiane++;
    }
    for (int i = 0; i < phiras_nbr; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->phiras++;
    }
}

static void fill_thystame(global_map_t *my_map, int thystame_nbr)
{
    int x = 0;
    int y = 0;

    for (int i = 0; i < thystame_nbr; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->thystame++;
    }
}

void fill_map(global_map_t *my_map) {
    int food_nbr = ceil(my_map->width * my_map->height * FOOD_DENSITY);
    int linemate_nbr = ceil(my_map->width * my_map->height * LINEMATE_DENSITY);
    int deraumere_nbr = ceil(my_map->width * my_map->height * DERAUMERE_DENSITY);
    int sibur_nbr = ceil(my_map->width * my_map->height * SIBUR_DENSITY);
    int mendiane_nbr = ceil(my_map->width * my_map->height * MENDIANE_DENSITY);
    int phiras_nbr = ceil(my_map->width * my_map->height * PHIRAS_DENSITY);
    int thystame_nbr = ceil(my_map->width * my_map->height * THYSTAME_DENSITY);

    fill_food_linemate(my_map, food_nbr, linemate_nbr);
    fill_deraumere_sibur(my_map, deraumere_nbr, sibur_nbr);
    fill_mendiane_phiras(my_map, mendiane_nbr, phiras_nbr);
    fill_thystame(my_map, thystame_nbr);
}