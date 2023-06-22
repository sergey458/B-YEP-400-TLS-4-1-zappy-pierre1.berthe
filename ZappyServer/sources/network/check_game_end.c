/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** check_game_end
*/

#include <stdbool.h>
#include "server_network.h"
#include "trantors.h"

static char *get_last_team(data_t *data)
{
    for (int i = 0; data->trantors[i] != NULL; i++) {
        if (data->clients[i]->type == GRAPHIC)
            continue;
        if (data->trantors[i]->is_dead == false)
            return strdup(data->trantors[i]->team);
    }
    return NULL;
}

bool check_game_end(data_t *data)
{
    int nb_players = 0;
    char *last_team = NULL;

    for (int i = 0; data->trantors[i] != NULL; i++) {
        if (data->clients[i]->type == GRAPHIC)
            continue;
        if (data->trantors[i]->is_dead == false)
            nb_players++;
    }
    if (nb_players > 1)
        return false;
    last_team = get_last_team(data);
    puts("Game ended");
    printf("Team %s won\n", last_team);
    broadcast_gui(data->clients, "seg ");
    broadcast_gui(data->clients, last_team);
    broadcast_gui(data->clients, "\n");
    if (last_team != NULL)
        free(last_team);
    return true;
}
