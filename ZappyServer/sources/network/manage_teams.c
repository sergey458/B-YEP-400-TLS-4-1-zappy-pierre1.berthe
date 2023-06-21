/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** manage_teams
*/

#include "server_network.h"
#include "trantors.h"

int get_team_available_slots(data_t *data, char *team_name)
{
    int count = 0;

    for (int i = 0; data->clients[i] != NULL; i++) {
        if (data->clients[i]->team_name != NULL &&
            strcmp(data->clients[i]->team_name, team_name) == 0
            && data->trantors[i]->isEgg == 1) {
            count++;
        }
    }
    return count;
}
