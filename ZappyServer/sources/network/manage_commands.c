/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** manage_commands
*/

#include <stdbool.h>
#include "server_network.h"
#include "utils.h"
#include "trantors.h"

void destroy_command(command_t *command)
{
    if (command == NULL) {
        return;
    }
    if (command->name != NULL)
        free(command->name);
    if (command->args != NULL)
        free_word_array(command->args);
    free(command);
}

command_t *copy_command(const command_t *command)
{
    command_t *new_command = malloc(sizeof(command_t));

    if (new_command == NULL) {
        return NULL;
    }
    new_command->name = strdup(command->name);
    new_command->func = command->func;
    new_command->time_units = command->time_units;
    new_command->args = dup_word_array(command->args);
    return new_command;
}

/**
 * @brief Append a command to the client's command queue
 * if there is not enough space, the command is not added
 * @param client client to append the command to
 * @param command command pointer to append
 */
void append_cmd_to_queue(client_t *client, command_t *command)
{
    int isAdded = 0;

    for (int i = 0; i < CMD_BUFFER_SIZE; i++) {
        if (client->cmd_queue[i] == NULL) {
            client->cmd_queue[i] = command;
            isAdded = 1;
            break;
        }
    }
    if (!isAdded) {
        destroy_command(command);
    }
}

/**
 * @brief Remove the first command from the client's command queue
 *
 * @param client client to remove the command from
 */
void remove_cmd_from_queue(client_t *client)
{
    destroy_command(client->cmd_queue[0]);
    for (int i = 0; i < CMD_BUFFER_SIZE - 1; i++) {
        client->cmd_queue[i] = client->cmd_queue[i + 1];
    }
    client->cmd_queue[CMD_BUFFER_SIZE - 1] = NULL;
}

static void manage_client_commands(data_t *data)
{
    client_t *client = data->clients[data->current_client_index];

    if (client->cmd_queue[0] == NULL) {
        client->time_units = 0;
        return;
    }
    data->trantors[data->current_client_index]->isIncanting = true;
    client->time_units += data->add_time_unit;
    for (const command_t *command = client->cmd_queue[0]; client->cmd_queue[0] != NULL; command = client->cmd_queue[0]) {
        if (client->time_units < command->time_units) {
            break;
        }
        client->time_units -= command->time_units;
        command->func(data, command->args);
        data->trantors[data->current_client_index]->isIncanting = false;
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
