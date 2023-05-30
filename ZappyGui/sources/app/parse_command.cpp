/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** parse_user_commands
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "client_app.hpp"
#include "utils.hpp"

cmd_t commands[] = {
    {"/send", &send_cmd},
    {NULL, NULL}
};

int parse_command(const char *input, data_t **user_data, data_t **server_data)
{
    char *cmd_name = NULL;
    char *args = NULL;
    int status = 0;

    cmd_name = strtok(strdup(input), " ");
    if (!cmd_name)
        return 0;
    if (strlen(input) > strlen(cmd_name))
        args = strdup(input + strlen(cmd_name) + 1);
    for (int i = 0; commands[i].name != NULL; i++)
        if (strcmp(cmd_name, commands[i].name) == 0) {
            status = commands[i].func(args, user_data, server_data);
            break;
        }
    free(cmd_name);
    if (args)
        free(args);
    return status;
}
