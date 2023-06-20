/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** incantation
*/

#include "server_network.h"
#include "commands.h"
#include "utils.h"

int cmd_incantation(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    int level = 0;

    if (args != NULL)
        return error_cmd_parameter(data);
    level = elevate(data->trantors, data->trantors[data->current_client_index],
        data->map);
    if (level != -1) {
        response = inttos(level);
        add_output(&client, "Elevation underway\n");
        add_output(&client, "Current level: ");
        add_output(&client, response);
        add_output(&client, "\n");
        if (response != NULL)
            free(response);
    } else
        add_output(&client, "ko\n");
    return 0;
}
