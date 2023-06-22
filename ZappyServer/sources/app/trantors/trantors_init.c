/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors
*/

#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include "trantors.h"
#include "args_parsing.h"
#include "macro.h"
#include "map_container.h"
#include "utils.h"

void free_trantors(trantor_t **trantors, int clients_nb)
{
    for (int i = 0; i < clients_nb; i++) {
        free(trantors[i]);
    }
    free(trantors);
}

static void init_trantors(zappy_arg_t *zappy, trantor_t **trantors)
{
    int clients_nb = 0;

    clients_nb = word_array_len(zappy->names) * zappy->clientsNb;
    for (int i = 0; i < clients_nb; i++) {
        trantors[i]->isEgg = true;
        trantors[i]->id = i;
        trantors[i]->x = rand() % zappy->width;
        trantors[i]->y = rand() % zappy->height;
        trantors[i]->orientation = rand() % 4;
        trantors[i]->level = 1;
        trantors[i]->inventory[0] = 10;
        trantors[i]->inventory[1] = 0;
        trantors[i]->inventory[2] = 0;
        trantors[i]->inventory[3] = 0;
        trantors[i]->inventory[4] = 0;
        trantors[i]->inventory[5] = 0;
        trantors[i]->inventory[6] = 0;
        trantors[i]->isIncanting = false;
        trantors[i]->life_tu = 0;
        trantors[i]->team = NULL;
        trantors[i]->is_dead = false;
    }
}

trantor_t **create_trantors(zappy_arg_t *zappy)
{
    trantor_t **trantors;
    int clients_nb = 0;

    clients_nb = word_array_len(zappy->names) * zappy->clientsNb;
    trantors = malloc(sizeof(trantor_t *) * (clients_nb + 1));
    if (trantors == NULL)
        exit(ERROR_LEAVE);
    for (int i = 0; i < clients_nb; i++) {
        trantors[i] = malloc(sizeof(trantor_t));
        if (trantors[i] == NULL)
            exit(ERROR_LEAVE);
    }
    trantors[clients_nb] = NULL;
    init_trantors(zappy, trantors);
    return trantors;
}
