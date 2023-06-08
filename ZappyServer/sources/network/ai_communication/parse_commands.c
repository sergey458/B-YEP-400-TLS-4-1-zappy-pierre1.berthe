/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** parse_commands
*/

#include "server_network.h"
#include "commands.h"

static const command_t AI_COMMANDS[] = {
    {"Forward", &cmd_forward},
    {"Right", &cmd_right},
    {"Left", &cmd_left},
    {"Look", &cmd_look},
    {"Inventory", &cmd_inventory},
    {"Broadcast", &cmd_broadcast},
    {"Connect_nbr", &cmd_connect_nbr},
    {"Fork", &cmd_fork},
    {"Eject", &cmd_eject},
    {"Take", &cmd_take},
    {"Set", &cmd_set},
    {"Incantation", &cmd_incantation},
    {NULL, NULL}
};

int parse_ai_commands(char * command_name, char **args, data_t *data)
{
    int i = 0;
    int status = -1;

    for (; AI_COMMANDS[i].name != NULL; i++) {
        if (strcmp(command_name, AI_COMMANDS[i].name) == 0) {
            status = AI_COMMANDS[i].func(data, args);
            break;
        }
    }
    if (AI_COMMANDS[i].name == NULL)
        status = handle_command_not_found(data);
    return status;
}
