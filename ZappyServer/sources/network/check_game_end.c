/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** check_game_end
*/

#include <stdbool.h>
#include "server_network.h"
#include "trantors.h"

bool check_game_end(data_t *data)
{
    int nb_players = 0;

    for (int i = 0; data->trantors[i] != NULL; i++) {
        if (data->trantors[i]->is_dead == false)
            nb_players++;
    }
    if (nb_players > 1)
        return false;
    puts("Game ended");
    return true;
}
