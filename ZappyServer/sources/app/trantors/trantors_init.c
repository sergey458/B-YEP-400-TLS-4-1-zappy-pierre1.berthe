/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors
*/

#include "../../../includes/trantors.h"
#include "../../../includes/args_parsing.h"
#include "../../../includes/macro.h"
#include "../../../includes/map_container.h"
#include <stdlib.h>
#include <stdio.h>

void free_trantors(trantors_t **trantors, int clientsNb) {
    for (int i = 0; i < clientsNb; i++) {
        free(trantors[i]);
    }
    free(trantors);
}

static void init_trantors(zappy_arg_t *zappy, trantors_t **trantors) {
    for (int i = 0; i < zappy->clientsNb; i++) {
        trantors[i]->x = rand() % zappy->width;
        trantors[i]->y = rand() % zappy->height;
        trantors[i]->orientation = rand() % 4;
        trantors[i]->level = 1;
    }
}

void create_trantors(zappy_arg_t *zappy) {
    trantors_t **trantors;
    trantors = malloc(sizeof(trantors_t *) * zappy->clientsNb);
    if (trantors == NULL)
        exit(ERROR_LEAVE);
    for (int i = 0; i < zappy->clientsNb; i++) {
        trantors[i] = malloc(sizeof(trantors_t));
        if (trantors[i] == NULL)
            exit(ERROR_LEAVE);
    }
    init_trantors(zappy, trantors);
}

