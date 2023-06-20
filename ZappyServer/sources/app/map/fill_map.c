/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** fill_map
*/

#include <math.h>
#include <stdlib.h>
#include "map_container.h"
#include "args_parsing.h"

static void fill_food_linemate(global_map_t *my_map, int food,
    int linemate)
{
    int x = 0;
    int y = 0;

    for (int i = 0; i < food - my_map->total_food; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->food++;
    }
    for (int i = 0; i < linemate  - my_map->total_linemate; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->linemate++;
    }
}

static void fill_deraumere_sibur(global_map_t *my_map, int deraumere,
    int sibur)
{
    int x = 0;
    int y = 0;

    for (int i = 0; i < deraumere - my_map->total_deraumere; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->deraumere++;
    }
    for (int i = 0; i < sibur - my_map->total_sibur; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->sibur++;
    }
}

static void fill_mendiane_phiras(global_map_t *my_map, int mendiane,
    int phiras)
{
    int x = 0;
    int y = 0;

    for (int i = 0; i < mendiane  - my_map->total_mendiane; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->mendiane++;
    }
    for (int i = 0; i < phiras - my_map->total_phiras; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->phiras++;
    }
}

static void fill_thystame(global_map_t *my_map,
    int thystame)
{
    int x = 0;
    int y = 0;

    for (int i = 0; i < thystame - my_map->total_thystame; i++) {
        x = rand() % my_map->width;
        y = rand() % my_map->height;
        my_map->map[y][x]->thystame++;
    }
}

void fill_map(global_map_t *my_map)
{
    int food = ceil(my_map->width * my_map->height * FOOD_DENSITY);
    int linemate = ceil(my_map->width * my_map->height * LINEMATE_DENSITY);
    int deraumere = ceil(my_map->width * my_map->height * DERAUMERE_DENSITY);
    int sibur = ceil(my_map->width * my_map->height * SIBUR_DENSITY);
    int mendiane = ceil(my_map->width * my_map->height * MENDIANE_DENSITY);
    int phiras = ceil(my_map->width * my_map->height * PHIRAS_DENSITY);
    int thystame = ceil(my_map->width * my_map->height * THYSTAME_DENSITY);

    fill_food_linemate(my_map, food, linemate);
    fill_deraumere_sibur(my_map, deraumere, sibur);
    fill_mendiane_phiras(my_map, mendiane, phiras);
    fill_thystame(my_map, thystame);

    my_map->total_food = food;
    my_map->total_linemate = linemate;
    my_map->total_deraumere = deraumere;
    my_map->total_sibur = sibur;
    my_map->total_mendiane = mendiane;
    my_map->total_phiras = phiras;
    my_map->total_thystame = thystame;
}
