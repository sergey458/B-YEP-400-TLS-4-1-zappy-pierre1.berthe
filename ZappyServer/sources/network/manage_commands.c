/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** manage_commands
*/

#include "server_network.h"

void append_cmd_to_queue(client_t *client, command_t *command)
{
    for (int i = 0; i < CMD_BUFFER_SIZE; i++) {
        if (client->cmd_queue[i] == NULL) {
            client->cmd_queue[i] = command;
            break;
        }
    }
}

void remove_cmd_from_queue(client_t *client)
{
    for (int i = 0; i < CMD_BUFFER_SIZE - 1; i++) {
        client->cmd_queue[i] = client->cmd_queue[i + 1];
    }
    client->cmd_queue[CMD_BUFFER_SIZE - 1] = NULL;
}
