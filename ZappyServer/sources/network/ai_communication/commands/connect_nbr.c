/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** connect_nbr
*/

#include "server_network.h"
#include "commands.h"

int cmd_connect_nbr(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;

    if (args != NULL)
        return error_cmd_parameter(data);
    add_output(&client, response);
    if (response != NULL)
        free(response);
    return 0;
}
