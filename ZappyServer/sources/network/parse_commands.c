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
#include "gui_commands.h"
#include "ai_commands.h"
#include "utils.h"
#include "trantors.h"
#include "team_managment.h"

static int does_team_exist(char *team_name, data_t *data)
{
    if (team_name == NULL)
        return 0;
    for (int i = 0; data->teams[i] != NULL; i++)
        if (strcmp(data->teams[i], team_name) == 0)
            return 1;
    return 0;
}

static void set_ai_client(data_t *data)
{
    client_t *client = data->clients[data->current_client_index];

    client->type = AI;
    client->team_name = strdup(client->input);
    client->is_init = 1;
    data->trantors[data->current_client_index]->team = strdup(client->input);
    data->trantors[data->current_client_index]->isEgg = 0;
    send_ai_handshake(data);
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
        send_gui_handshake(data);
    } else {
        if (does_team_exist(client->input, data)) {
            puts("team exist");
            printf("available slots: %d\n",
                get_team_available_slots(data, client->input));
        } else
            puts("team does not exist");
        if (does_team_exist(client->input, data) &&
            get_team_available_slots(data, client->input) > 0) {
            printf("New AI client\n");
            set_ai_client(data);
            send_ai_handshake(data);
        } else {
            printf("bad ai client, closing connection\n");
            send(client->fd, "ko\n", 3, 0);
            handle_quit(client);
        }
    }
    return 0;
}

int parse_command(data_t *data)
{
    char *command_name = NULL;
    char **args = NULL;
    int status = -1;
    client_t *client = data->clients[data->current_client_index];

    if (client->input == NULL)
        return -1;
    command_name = strtok(strdup(client->input), " ");
    if (strlen(client->input) > strlen(command_name))
        args = parse_words(client->input + strlen(command_name) + 1);
    status = handle_new_client(data);
    if (status == -1 && client->type == GRAPHIC)
        status = parse_gui_commands(command_name, args, data);
    else if (status == -1 && client->type == AI)
        status = parse_ai_commands(command_name, args, data);
    free(command_name);
    free_word_array(args);
    return status;
}
