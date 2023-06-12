/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** forward
*/

#include "server_network.h"
#include "trantors.h"
#include "commands.h"

int cmd_forward(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;

    if (args != NULL && args[0] != NULL)
        return error_cmd_parameter(data);
    forward(data->trantors[data->current_client_index], data->map);
    return 0;
}
