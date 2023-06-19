/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** write_to_client
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "server_network.h"
#include "utils.h"

void add_output(client_t **client, const char *msg)
{
    concat_str(&((*client)->output), msg);
}

void broadcast_ai(client_t **clients, const char *msg)
{
    for (int i = 0; i < MAX_CONNECTIONS; i++) {
        if (clients[i]->fd != -1 && clients[i]->type == AI) {
            add_output(&(clients[i]), msg);
        }
    }
}

void broadcast_gui(client_t **clients, const char *msg)
{
    for (int i = 0; i < MAX_CONNECTIONS; i++) {
        if (clients[i]->fd != -1 && clients[i]->type == GRAPHIC) {
            add_output(&(clients[i]), msg);
        }
    }
}

void write_to_selected_client(client_t **client)
{
    dprintf((*client)->fd, "%s", (*client)->output);
    free((*client)->output);
    (*client)->output = strdup("");
}
