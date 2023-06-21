/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** broadcast
*/

#include "server_network.h"
#include "commands.h"
#include "utils.h"
#include "trantors.h"
#include <stddef.h>
#include <stdio.h>

static void send_ai_message(client_t *client, char *packet, int pos)
{
    char *msg = NULL;
    int size = 0;

    size = snprintf(msg, 100, "message %s, %s\n", inttos(pos), packet);
    msg = malloc(sizeof(char) * size);
    if (msg == NULL)
        return;
    sprintf(msg, "message %s, %s\n", inttos(pos), packet);
    add_output(&client, msg);
    if (msg != NULL)
        free(msg);
}

static void send_gui_message(data_t *data, char *packet)
{
    char *msg = NULL;
    int size = 0;

    size = snprintf(msg, 100, "pbc %d %s\n", data->current_client_index, packet);
    msg = malloc(sizeof(char) * size);
    if (msg == NULL)
        return;
    sprintf(msg, "pbc %d %s\n", data->current_client_index, packet);
    broadcast_gui(data->clients, msg);
    if (msg != NULL)
        free(msg);
}

int cmd_broadcast(data_t *data, char **args)
{
    int curr_index = data->current_client_index;
    client_t *client = data->clients[curr_index];
    int pos = 0;

    if (args == NULL || word_array_len(args) != 1)
        return error_cmd_parameter(data);
    for (int i = 0; i < data->map->nb_trantors; i++) {
        if (data->clients[i]->type == AI && i != curr_index) {
            pos = calculate_broadcast(data->trantors[curr_index],
                data->trantors[i], data->map);
            send_ai_message(data->clients[i], args[0], pos);
        }
    }
    send_gui_message(data, args[0]);
    add_output(&client, "ok\n");
    return 0;
}
