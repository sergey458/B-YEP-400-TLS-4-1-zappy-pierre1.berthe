/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** eject
*/

#include "server_network.h"
#include "commands.h"

int cmd_eject(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];

    if (args != NULL)
        return error_cmd_parameter(data);
    if (eject(data->trantors, data->trantors[data->current_client_index],
        data->map))
        add_output(&client, "ok\n");
    else
        add_output(&client, "ko\n");
    return 0;
}
