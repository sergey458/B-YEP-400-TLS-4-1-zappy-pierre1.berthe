/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** manage_teams
*/

#include "server_network.h"
#include "trantors.h"
#include "utils.h"
#include "args_parsing.h"

int get_team_available_slots(data_t *data, char *team_name)
{
    int count = 0;

    for (int i = 0; data->trantors[i] != NULL; i++) {
        if (data->trantors[i]->team != NULL &&
            strcmp(data->trantors[i]->team, team_name) == 0
            && data->trantors[i]->isEgg == 1) {
            count++;
        }
    }
    return count;
}

void set_trantors_teams(trantor_t **trantors, zappy_arg_t *zappy_args)
{
    int team_nbr = word_array_len(zappy_args->names);
    int curr_team_index = 0;

    for (int i = 0; trantors[i] != NULL; i++) {
        if (i == zappy_args->clientsNb * (curr_team_index + 1))
            curr_team_index += 1;
        trantors[i]->team = strdup(zappy_args->names[curr_team_index]);
    }
}
