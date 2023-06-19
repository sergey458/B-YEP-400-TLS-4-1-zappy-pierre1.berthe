/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** right
*/

#include "server_network.h"
#include "commands.h"
#include "trantors.h"

int cmd_right(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;

    if (args != NULL)
        return error_cmd_parameter(data);
    turn_right(data->trantors[data->current_client_index]);
    add_output(&client, "ok\n");
    return 0;
}
