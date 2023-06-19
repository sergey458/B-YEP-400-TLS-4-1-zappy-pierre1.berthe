/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** fork
*/

#include "server_network.h"
#include "commands.h"

int cmd_fork(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];

    if (args != NULL)
        return error_cmd_parameter(data);
    // to do
    add_output(&client, "ok\n");
    return 0;
}
