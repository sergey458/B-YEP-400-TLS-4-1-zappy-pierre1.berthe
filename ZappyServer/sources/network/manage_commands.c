/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** manage_commands
*/

#include "server_network.h"

/**
 * @brief Append a command to the client's command queue
 * if there is not enough space, the command is not added
 * @param client client to append the command to
 * @param command command pointer to append
 */
void append_cmd_to_queue(client_t *client, const command_t *command)
{
    for (int i = 0; i < CMD_BUFFER_SIZE; i++) {
        if (client->cmd_queue[i] == NULL) {
            client->cmd_queue[i] = command;
            break;
        }
    }
}

/**
 * @brief Remove the first command from the client's command queue
 *
 * @param client client to remove the command from
 */
void remove_cmd_from_queue(client_t *client)
{
    for (int i = 0; i < CMD_BUFFER_SIZE - 1; i++) {
        client->cmd_queue[i] = client->cmd_queue[i + 1];
    }
    client->cmd_queue[CMD_BUFFER_SIZE - 1] = NULL;
}
