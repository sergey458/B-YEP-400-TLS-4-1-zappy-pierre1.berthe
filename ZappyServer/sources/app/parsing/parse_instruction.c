/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** handle_commands
*/

#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <stdio.h>
#include "server_app.h"
#include "utils.h"

static const instruction_t instructions[] = {
    {"SEND", &send_cmd},
    {NULL, NULL}
};

int parse_instruction(data_t *data)
{
    char *instruction_name = NULL;
    char **args = NULL;
    int status = 0;
    client_t *client = data->clients[data->current_client_index];

    instruction_name = strtok(strdup(client->input), " ");
    if (strlen(client->input) > strlen(instruction_name))
        args = parse_quotes(client->input + strlen(instruction_name) + 1);
    for (int i = 0; instructions[i].name != NULL; i++)
        if (strcmp(instruction_name, instructions[i].name) == 0)
            status = instructions[i].func(data, args);
    free(instruction_name);
    free_word_array(args);
    return status;
}
