/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** handshake
*/

#include "gui_commands.h"
#include "server_network.h"
#include "ai_commands.h"
#include "team_managment.h"

static void send_team_client_nbr(data_t *data, char *team_name)
{
    char *msg = NULL;
    size_t size = 0;
    int clients_nbr = 0;
    client_t *client = data->clients[data->current_client_index];

    clients_nbr = get_team_available_slots(data, team_name);
    size = snprintf(msg, 0, "%d\n", clients_nbr);
    msg = malloc(sizeof(char) * (size + 1));
    if (msg == NULL)
        return;
    snprintf(msg, size + 1, "%d\n", clients_nbr);
    add_output(&client, msg);
    if (msg != NULL)
        free(msg);
}

static void send_map_size(data_t *data)
{
    char *msg = NULL;
    size_t size = 0;
    client_t *client = data->clients[data->current_client_index];

    size = snprintf(msg, 0, "%d %d\n", data->map->width, data->map->height);
    msg = malloc(sizeof(char) * (size + 1));
    if (msg == NULL)
        return;
    snprintf(msg, size + 1, "%d %d\n", data->map->width, data->map->height);
    add_output(&client, msg);
    if (msg != NULL)
        free(msg);
}

void send_ai_handshake(data_t *data)
{
    char *team_name = data->clients[data->current_client_index]->team_name;

    send_team_client_nbr(data, team_name);
    send_map_size(data);
}
