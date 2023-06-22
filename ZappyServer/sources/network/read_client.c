/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** read_client
*/

#include <errno.h>
#include <stdio.h>
#include <string.h>
#include "server_network.h"
#include "server_app.h"
#include "utils.h"

static void remove_first_command(client_t *client)
{
    char *new_buffer = NULL;

    if (client->input_buffer == NULL)
        return;
    for (unsigned int i = 0; client->input_buffer[i] != '\0'; i++) {
        if (client->input_buffer[i] == '\n'
            && client->input_buffer[i + 1] != '\0') {
            new_buffer = strdup(client->input_buffer + i + 1);
            free(client->input_buffer);
            client->input_buffer = new_buffer;
            return;
        }
        if (client->input_buffer[i] == '\n'
            && client->input_buffer[i + 1] == '\0'){
            free(client->input_buffer);
            client->input_buffer = NULL;
            return;
        }
    }
}

static void bufferize_cmd(client_t *client, char *cmd,
const unsigned int size)
{
    if (size == 0 && client->input_buffer == NULL)
        return;
    if (client->input_buffer == NULL)
        client->input_buffer = strdup(cmd);
    else if (size != 0)
        concat_str(&client->input_buffer, cmd);
    if (client->input_buffer == NULL)
        return;
    if (client->input != NULL)
        free(client->input);
    for (unsigned int i = 0; client->input_buffer[i] != '\0'; i++) {
        if (client->input_buffer[i] == '\n') {
            client->input = strndup(client->input_buffer, i);
            remove_first_command(client);
            return;
        }
    }
}

void handle_quit(client_t *client)
{
    close_single_client(client);
    init_single_client(&client);
}

void read_selected_client(data_t *data)
{
    char buffer[1024];
    int size = 0;
    client_t *cli = data->clients[data->current_client_index];

    size = read(cli->fd, buffer, 1024);
    if (size > 0) {
        buffer[size] = '\0';
        bufferize_cmd(cli, buffer, size);
        while (cli->input != NULL) {
            parse_command(data);
            free(cli->input);
            cli->input = NULL;
            bufferize_cmd(cli, NULL, 0);
        }
    } else if (size == 0) {
        handle_quit(cli);
    }
}
