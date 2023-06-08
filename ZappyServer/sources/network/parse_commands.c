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
#include "server_network.h"
#include "commands.h"
#include "utils.h"

static const command_t GUI_COMMANDS[] = {
    {"msz", &cmd_msz},
    {"bct", &cmd_bct},
    {"mct", &cmd_mct},
    {"tna", &cmd_tna},
    {"ppo", &cmd_ppo},
    {"plv", &cmd_plv},
    {"pin", &cmd_pin},
    {"sgt", &cmd_sgt},
    {"sst", &cmd_sst},
    {NULL, NULL}
};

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

static int does_team_exist(char *team_name, data_t *data)
{
    if (team_name == NULL)
        return 0;
    for (int i = 0; data->teams[i] != NULL; i++)
        if (strcmp(data->teams[i], team_name) == 0)
            return 1;
    return 0;
}

static int handle_new_client(data_t *data)
{
    client_t *client = data->clients[data->current_client_index];

    if (client->is_init)
        return -1;
    if (strcmp(client->input, "GRAPHIC") == 0) {
        printf("New graphic client\n");
        client->type = GRAPHIC;
        client->is_init = 1;
        return 0;
    }
    if (does_team_exist(client->team_name, data)) {
        printf("New AI client\n");
        client->type = AI;
        client->team_name = strdup(client->input);
        client->is_init = 1;
        // TODO  CLIENT-NUM indicates the number of slots available on the server for the TEAM-NAME team.
        // If this number is greater than or equal to 1, a new client can connect. Otherwise, the connection is
        // aborted.
        // TODO  X and Y indicate the world’s dimensions.
        return 0;
    }
    return 0;
}

static int handle_command_not_found(data_t *data)
{
    client_t *client = data->clients[data->current_client_index];

    if (client->type == GRAPHIC) {
        add_output(&client, "suc\n");
    } else if (client->type == AI) {
        add_output(&client, "ko\n");
    }
    return 0;
}

static int parse_gui_commands(char *command_name, char **args, data_t *data)
{
    int i = 0;
    int status = -1;

    for (; GUI_COMMANDS[i].name != NULL; i++) {
        if (strcmp(command_name, GUI_COMMANDS[i].name) == 0) {
            status = GUI_COMMANDS[i].func(data, args);
            break;
        }
    }
    if (GUI_COMMANDS[i].name == NULL)
        status = handle_command_not_found(data);
    return status;
}

static int parse_ai_commands(char * command_name, char **args, data_t *data)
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

//need to create a new file more than 5 fonction in this file
int parse_command(data_t *data)
{
    char *command_name = NULL;
    char **args = NULL;
    int status = -1;
    client_t *client = data->clients[data->current_client_index];

    command_name = strtok(strdup(client->input), " ");
    if (strlen(client->input) > strlen(command_name))
        args = parse_quotes(client->input + strlen(command_name) + 1);
    status = handle_new_client(data);
    if (status == -1 && client->type == GRAPHIC)
        status = parse_gui_commands(command_name, args, data);
    else if (status == -1 && client->type == AI)
        status = parse_ai_commands(command_name, args, data);
    free(command_name);
    free_word_array(args);
    return status;
}
