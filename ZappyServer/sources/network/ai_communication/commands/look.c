/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** look
*/

#include "server_network.h"
#include "commands.h"
#include "trantors.h"

int cmd_look(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];

    if (args != NULL)
        return error_cmd_parameter(data);
    char *msg = look(data->trantors[data->current_client_index],
        data->trantors, data->map);
    add_output(&client, "[");
    add_output(&client, msg);
    add_output(&client, "]\n");
    if (msg != NULL)
        free(msg);
    return 0;
}
