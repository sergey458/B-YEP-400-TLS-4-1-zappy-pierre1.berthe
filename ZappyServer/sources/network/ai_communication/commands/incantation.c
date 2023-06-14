/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** incantation
*/

#include "server_network.h"
#include "commands.h"

int cmd_incantation(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;

    if (args != NULL && args[0] != NULL)
        return error_cmd_parameter(data);
    elevate(data->trantors, data->trantors[data->current_client_index],
        data->map);
    return 0;
}
