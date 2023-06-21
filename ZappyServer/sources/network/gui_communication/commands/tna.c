/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** tna
*/

#include "server_network.h"
#include "commands.h"
#include <stdio.h>

int cmd_tna(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;

    if (args != NULL)
        return error_cmd_parameter(data);
    for (int i = 0; data->teams[i] != NULL; i++) {
        size = snprintf(response, 0, "tna %s\n", data->teams[i]);
        response = malloc(sizeof(char) * (size + 1));
        if (response == NULL)
            return 84;
        sprintf(response, "tna %s\n", data->teams[i]);
        add_output(&client, response);
        if (response != NULL)
            free(response);
    }
    return 0;
}
