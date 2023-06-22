/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** single_client_lifecycle
*/

#include "server_network.h"

void init_single_client(client_t **client)
{
    (*client)->fd = -1;
    (*client)->input = NULL;
    (*client)->input_buffer = NULL;
    (*client)->output = strdup("");
    (*client)->username = NULL;
    (*client)->team_name = NULL;
    (*client)->is_init = 0;
    (*client)->time_units = 0;
    for (int i = 0; i < CMD_BUFFER_SIZE; i++)
        (*client)->cmd_queue[i] = NULL;
    (*client)->type = UNDEFINED;
}

void close_single_client(client_t *client)
{
    if (client->fd != -1)
        close(client->fd);
    if (client->username != NULL)
        free(client->username);
    if (client->input != NULL)
        free(client->input);
    if (client->input_buffer != NULL)
        free(client->input_buffer);
    if (client->output != NULL)
        free(client->output);
    if (client->team_name != NULL)
        free(client->team_name);
    client->fd = -1;
    client->is_init = 0;
    client->time_units = 0;
    for (int i = 0; i < CMD_BUFFER_SIZE; i++)
        client->cmd_queue[i] = NULL;
    client->type = UNDEFINED;
}
