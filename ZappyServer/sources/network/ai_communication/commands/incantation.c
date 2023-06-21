/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** incantation
*/

#include "server_network.h"
#include "commands.h"
#include "utils.h"
#include "trantors.h"

static void send_gui_message(data_t *data)
{
    broadcast_gui(data->clients, "pie ");
    broadcast_gui(data->clients, inttos(data->trantors[data->current_client_index]->x));
    broadcast_gui(data->clients, " ");
    broadcast_gui(data->clients, inttos(data->trantors[data->current_client_index]->y));
    broadcast_gui(data->clients, " ");
    broadcast_gui(data->clients, inttos(data->trantors[data->current_client_index]->level));
    broadcast_gui(data->clients, "\n");
}

static void send_ai_message(data_t *data, int level)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;

    response = inttos(level);
    add_output(&client, "Elevation underway\n");
    add_output(&client, "Current level: ");
    add_output(&client, response);
    add_output(&client, "\n");
    if (response != NULL)
        free(response);
}

int cmd_incantation(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    int level = 0;

    if (args != NULL)
        return error_cmd_parameter(data);
    level = elevate(data->trantors, data->trantors[data->current_client_index],
        data->map);
    if (level != -1) {
        send_ai_message(data, level);
        send_gui_message(data);
    } else
        add_output(&client, "ko\n");
    return 0;
}
