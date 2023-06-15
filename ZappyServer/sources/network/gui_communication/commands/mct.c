/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** mct
*/

#include "server_network.h"
#include "commands.h"
#include <stdio.h>

int cmd_mct(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;

    if (args == NULL || args[0] == NULL)
        return error_cmd_parameter(data);
    for (int y = 0; y < data->map->height; y++) {
        for (int x = 0; x < data->map->width; x++) {
            size = snprintf(response, 0, "mct %d %d %d %d %d %d %d %d %d\n",
                x, y,
                data->map->map[y][x]->food,
                data->map->map[y][x]->linemate,
                data->map->map[y][x]->deraumere,
                data->map->map[y][x]->sibur,
                data->map->map[y][x]->mendiane,
                data->map->map[y][x]->phiras,
                data->map->map[y][x]->thystame);
            response = malloc(sizeof(char) * (size + 1));
            if (response == NULL)
                return 84;
            sprintf(response, "mct %d %d %d %d %d %d %d %d %d\n",
                x, y,
                data->map->map[y][x]->food,
                data->map->map[y][x]->linemate,
                data->map->map[y][x]->deraumere,
                data->map->map[y][x]->sibur,
                data->map->map[y][x]->mendiane,
                data->map->map[y][x]->phiras,
                data->map->map[y][x]->thystame);
            add_output(&client, response);
        }
    }
    return 0;
}
