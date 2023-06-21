/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** bct
*/

#include "server_network.h"
#include "commands.h"
#include "utils.h"
#include <stdio.h>

static void cmd_bct_two(data_t *data, char **args, client_t *client,
    char *response)
{
    sprintf(response, "bct %d %d %d %d %d %d %d %d %d\n",
        data->map->width, data->map->height,
        data->map->map[atoi(args[1])][atoi(args[0])]->food,
        data->map->map[atoi(args[1])][atoi(args[0])]->linemate,
        data->map->map[atoi(args[1])][atoi(args[0])]->deraumere,
        data->map->map[atoi(args[1])][atoi(args[0])]->sibur,
        data->map->map[atoi(args[1])][atoi(args[0])]->mendiane,
        data->map->map[atoi(args[1])][atoi(args[0])]->phiras,
        data->map->map[atoi(args[1])][atoi(args[0])]->thystame);
    add_output(&client, response);
    if (response != NULL)
        free(response);
}

int cmd_bct(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;

    if (args == NULL || word_array_len(args) != 2 ||
        !is_int(args[0]) || !is_int(args[1]))
        return error_cmd_parameter(data);
    size_t size = snprintf(response, 0, "bct %d %d %d %d %d %d %d %d %d\n",
        data->map->width, data->map->height,
        data->map->map[atoi(args[1])][atoi(args[0])]->food,
        data->map->map[atoi(args[1])][atoi(args[0])]->linemate,
        data->map->map[atoi(args[1])][atoi(args[0])]->deraumere,
        data->map->map[atoi(args[1])][atoi(args[0])]->sibur,
        data->map->map[atoi(args[1])][atoi(args[0])]->mendiane,
        data->map->map[atoi(args[1])][atoi(args[0])]->phiras,
        data->map->map[atoi(args[1])][atoi(args[0])]->thystame);
    response = malloc(sizeof(char) * (size + 1));
    if (response == NULL)
        return 84;
    cmd_bct_two(data, args, client, response);
    return 0;
}
