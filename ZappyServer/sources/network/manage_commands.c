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

static void manage_client_commands(data_t *data)
{
    client_t *client = data->clients[data->current_client_index];
    char **args = NULL;

    if (client->cmd_queue[0] == NULL) {
        client->time_units = 0;
        return;
    }
    for (const command_t *command; client->cmd_queue[0] != NULL; command = client->cmd_queue[0]) {
        if (client->time_units < command->time_units) {
            break;
        }
        // TODO pass true args
        command->func(data, args);
        remove_cmd_from_queue(client);
    }
}

void manage_clients_commands(data_t *data)
{
    for (int i = 0; i < MAX_CONNECTIONS; i++) {
        if (data->clients[i] == NULL) {
            continue;
        }
        data->current_client_index = i;
        manage_client_commands(data);
    }
}
