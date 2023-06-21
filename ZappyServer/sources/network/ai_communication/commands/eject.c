/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** eject
*/

#include "server_network.h"
#include "utils.h"
#include "commands.h"
#include "trantors.h"

static void cmd_eject_two(data_t *data)
{
    for (int i = 0; i != data->map->nb_trantors; i++) {
        if (data->trantors[i] == NULL)
            continue;
        if (data->trantors[data->current_client_index]->x ==
            data->trantors[i]->x &&
            data->trantors[data->current_client_index]->y ==
            data->trantors[i]->y) {
                remove_cmd_from_queue(data->clients[i]);
                add_output(&data->clients[i], "ko\n");
                add_output(&data->clients[i], "eject\n");
        }
    }
}

int cmd_eject(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    if (args != NULL)
        return error_cmd_parameter(data);
    if (eject(data->trantors, data->trantors[data->current_client_index],
        data->map)) {
        add_output(&client, "ok\n");
        cmd_eject_two(data);
        broadcast_gui(data->clients, "pex ");
        broadcast_gui(data->clients, inttos(data->current_client_index));
        broadcast_gui(data->clients, "\n");
    } else
        add_output(&client, "ko\n");
    return 0;
}
