/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** broadcast
*/

#include "server_network.h"
#include "commands.h"
#include "utils.h"

int cmd_broadcast(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;

    if (args == NULL || word_array_len(args) != 1)
        return error_cmd_parameter(data);
    // to do
    return 0;
}
