/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sgt
*/

#include "server_network.h"
#include "commands.h"

int cmd_sgt(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;

    if (args != NULL)
        return error_cmd_parameter(data);
    size = snprintf(response, 0, "sgt %d\n", data->map->freq);
    response = malloc(sizeof(char) * (size + 1));
    if (response == NULL)
        return 84;
    sprintf(response, "sgt %d\n", data->map->freq);
    add_output(&client, response);
    if (response != NULL)
        free(response);
    return 0;
}
