/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_elevate
*/

#include "../../../includes/trantors.h"
#include "../../../includes/args_parsing.h"
#include "../../../includes/macro.h"
#include "../../../includes/map_container.h"
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int elevate_level_two(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 1 && nb_players_on_tile != 1 &&
    map->map[trantor->x][trantor->y]->linemate < 1) {
        return -1;
    }
    for (int i = 0; i < map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 2;
}

int elevate_level_three(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 2 && nb_players_on_tile != 2 &&
    map->map[trantor->x][trantor->y]->linemate < 1 &&
    map->map[trantor->x][trantor->y]->deraumere < 1 &&
    map->map[trantor->x][trantor->y]->sibur < 1) {
        return -1;
    }

    for (int i = 0; i < map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 3;
}

int elevate_level_four(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 3 && nb_players_on_tile != 2 &&
    map->map[trantor->x][trantor->y]->linemate < 2 &&
    map->map[trantor->x][trantor->y]->sibur < 1 &&
    map->map[trantor->x][trantor->y]->phiras < 2) {
        return -1;
    }

    for (int i = 0; i < map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 4;
}

int elevate_level_five(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 4 && nb_players_on_tile != 4 &&
    map->map[trantor->x][trantor->y]->linemate < 1 &&
    map->map[trantor->x][trantor->y]->deraumere < 1 &&
    map->map[trantor->x][trantor->y]->sibur < 2 &&
    map->map[trantor->x][trantor->y]->phiras < 1) {
        return -1;
    }

    for (int i = 0; i < map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 5;
}

int elevate_level_six(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 5 && nb_players_on_tile != 4 &&
    map->map[trantor->x][trantor->y]->linemate < 1 &&
    map->map[trantor->x][trantor->y]->deraumere < 2 &&
    map->map[trantor->x][trantor->y]->sibur < 1 &&
    map->map[trantor->x][trantor->y]->mendiane < 3) {
        return -1;
    }

    for (int i = 0; i < map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 6;
}

int elevate_level_seven(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 6 && nb_players_on_tile != 6 &&
    map->map[trantor->x][trantor->y]->linemate < 1 &&
    map->map[trantor->x][trantor->y]->deraumere < 2 &&
    map->map[trantor->x][trantor->y]->sibur < 3 &&
    map->map[trantor->x][trantor->y]->phiras < 1) {
        return -1;
    }

    for (int i = 0; i < map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 7;
}

int elevate_level_height(trantors_t **trantors,
    trantors_t *trantor, global_map_t *map, int nb_players_on_tile)
{
    if (trantor->level == 7 && nb_players_on_tile != 6 &&
    map->map[trantor->x][trantor->y]->linemate < 2 &&
    map->map[trantor->x][trantor->y]->deraumere < 2 &&
    map->map[trantor->x][trantor->y]->sibur < 2 &&
    map->map[trantor->x][trantor->y]->phiras < 2 &&
    map->map[trantor->x][trantor->y]->thystame < 1) {
        return -1;
    }

    for (int i = 0; i < map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            trantors[i]->level++;
        }
    }
    return 8;
}

int elevate_two(trantors_t **trantors, trantors_t *trantor, global_map_t *map,
int nb_players_on_tile)
{
    if (trantor->level == 1)
        return elevate_level_two(trantors, trantor, map, nb_players_on_tile);
    if (trantor->level == 2)
        return elevate_level_three(trantors, trantor, map, nb_players_on_tile);
    if (trantor->level == 3)
        return elevate_level_four(trantors, trantor, map, nb_players_on_tile);
    if (trantor->level == 4)
        return elevate_level_five(trantors, trantor, map, nb_players_on_tile);
    if (trantor->level == 5)
        return elevate_level_six(trantors, trantor, map, nb_players_on_tile);
    if (trantor->level == 6)
        return elevate_level_seven(trantors, trantor, map, nb_players_on_tile);
    if (trantor->level == 7)
        return elevate_level_height(trantors, trantor, map, nb_players_on_tile);
    return -1;
}

int elevate(trantors_t **trantors, trantors_t *trantor, global_map_t *map)
{
    int nb_players_on_tile = 0;

    for (int i = 0; i < map->nb_clients; i++) {
        if (trantors[i] == NULL)
            continue;
        if (trantor->y == trantors[i]->y && trantor->x == trantors[i]->x
        && trantors[i]->level == trantor->level) {
            nb_players_on_tile++;
        }
    }
    return elevate_two(trantors, trantor, map, nb_players_on_tile);
}