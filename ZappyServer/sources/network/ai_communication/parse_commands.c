/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** parse_commands
*/

#include "server_network.h"
#include "ai_commands.h"
#include "manage_commands.h"

static const command_t AI_COMMANDS[] = {
    {"Forward", &cmd_forward, 7},
    {"Right", &cmd_right, 7},
    {"Left", &cmd_left, 7},
    {"Look", &cmd_look, 7},
    {"Inventory", &cmd_inventory, 1},
    {"Broadcast", &cmd_broadcast, 7},
    {"Connect_nbr", &cmd_connect_nbr, 0},
    {"Fork", &cmd_fork, 42},
    {"Eject", &cmd_eject, 7},
    {"Take", &cmd_take, 7},
    {"Set", &cmd_set, 7},
    {"Incantation", &cmd_incantation, 300},
    {NULL, NULL, 0}
};

int parse_ai_commands(char *command_name, char **args, data_t *data)
{
    int i = 0;
    int status = -1;
    client_t *client = data->clients[data->current_client_index];

    for (; AI_COMMANDS[i].name != NULL; i++) {
        if (strcmp(command_name, AI_COMMANDS[i].name) == 0) {
            append_cmd_to_queue(client, &(AI_COMMANDS[i]));
            break;
        }
    }
    if (AI_COMMANDS[i].name == NULL)
        status = error_cmd_not_found(data);
    return status;
}
