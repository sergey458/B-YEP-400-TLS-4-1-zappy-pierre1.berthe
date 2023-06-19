/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** parse_commands
*/

#include "server_network.h"
#include "ai_commands.h"
#include "manage_commands.h"
#include "utils.h"

static const command_t AI_COMMANDS[] = {
    {"Forward", &cmd_forward, 7, NULL},
    {"Right", &cmd_right, 7, NULL},
    {"Left", &cmd_left, 7, NULL},
    {"Look", &cmd_look, 7, NULL},
    {"Inventory", &cmd_inventory, 1, NULL},
    {"Broadcast", &cmd_broadcast, 7, NULL},
    {"Connect_nbr", &cmd_connect_nbr, 0, NULL},
    {"Fork", &cmd_fork, 42, NULL},
    {"Eject", &cmd_eject, 7, NULL},
    {"Take", &cmd_take, 7, NULL},
    {"Set", &cmd_set, 7, NULL},
    {"Incantation", &cmd_incantation, 300, NULL},
    {NULL, NULL, 0, NULL}
};

int parse_ai_commands(char *command_name, char **args, data_t *data)
{
    int i = 0;
    int status = -1;
    client_t *client = data->clients[data->current_client_index];
    command_t *cmd = NULL;

    puts("parse_ai_commands [in]");
    for (; AI_COMMANDS[i].name != NULL; i++) {
        if (strcmp(command_name, AI_COMMANDS[i].name) == 0) {
            cmd = copy_command(&(AI_COMMANDS[i]));
            cmd->args = dup_word_array(args);
            append_cmd_to_queue(client, cmd);
            break;
        }
    }
    puts("parse_ai_commands [out]");
    if (AI_COMMANDS[i].name == NULL)
        status = error_cmd_not_found(data);
    return status;
}
