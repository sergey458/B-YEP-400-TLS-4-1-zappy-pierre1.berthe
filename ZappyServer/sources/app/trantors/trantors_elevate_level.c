/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_elevate
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include "trantors.h"
#include "args_parsing.h"
#include "macro.h"
#include "map_container.h"


int elevate_level_four(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 3 && nb_players_on_tile != 2 &&
    map->map[trantor->x][trantor->y]->linemate < 2 &&
    map->map[trantor->x][trantor->y]->sibur < 1 &&
    map->map[trantor->x][trantor->y]->phiras < 2) {
        return -1;
    }

    for (int i = 0; i < map->nb_trantors; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 4;
}

int elevate_level_five(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 4 && nb_players_on_tile != 4 &&
    map->map[trantor->x][trantor->y]->linemate < 1 &&
    map->map[trantor->x][trantor->y]->deraumere < 1 &&
    map->map[trantor->x][trantor->y]->sibur < 2 &&
    map->map[trantor->x][trantor->y]->phiras < 1) {
        return -1;
    }

    for (int i = 0; i < map->nb_trantors; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 5;
}

int elevate_level_six(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 5 && nb_players_on_tile != 4 &&
    map->map[trantor->x][trantor->y]->linemate < 1 &&
    map->map[trantor->x][trantor->y]->deraumere < 2 &&
    map->map[trantor->x][trantor->y]->sibur < 1 &&
    map->map[trantor->x][trantor->y]->mendiane < 3) {
        return -1;
    }

    for (int i = 0; i < map->nb_trantors; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 6;
}

int elevate_level_seven(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 6 && nb_players_on_tile != 6 &&
    map->map[trantor->x][trantor->y]->linemate < 1 &&
    map->map[trantor->x][trantor->y]->deraumere < 2 &&
    map->map[trantor->x][trantor->y]->sibur < 3 &&
    map->map[trantor->x][trantor->y]->phiras < 1) {
        return -1;
    }

    for (int i = 0; i < map->nb_trantors; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 7;
}

int elevate_level_height(trantor_t **trantors,
    trantor_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 7 && nb_players_on_tile != 6 &&
    map->map[trantor->x][trantor->y]->linemate < 2 &&
    map->map[trantor->x][trantor->y]->deraumere < 2 &&
    map->map[trantor->x][trantor->y]->sibur < 2 &&
    map->map[trantor->x][trantor->y]->phiras < 2 &&
    map->map[trantor->x][trantor->y]->thystame < 1) {
        return -1;
    }

    for (int i = 0; i < map->nb_trantors; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 8;
}
