/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pin
*/

#include "server_network.h"
#include "commands.h"
#include "utils.h"
#include "trantors.h"
#include <stdio.h>

void cmd_pin_three(data_t *data, char **response, int i)
{
    sprintf(*response, "pin %d %d %d %d %d %d %d %d %d %d\n",
        data->trantors[i]->id,
        data->trantors[i]->x, data->trantors[i]->y,
        data->trantors[i]->inventory[FOOD],
        data->trantors[i]->inventory[LINEMATE],
        data->trantors[i]->inventory[DERAUMERE],
        data->trantors[i]->inventory[SIBUR],
        data->trantors[i]->inventory[MENDIANE],
        data->trantors[i]->inventory[PHIRAS],
        data->trantors[i]->inventory[THYSTAME]);
}

size_t cmd_pin_two(data_t *data, char **response, int i)
{
    size_t size = snprintf(*response, 0, "pin %d %d %d %d %d %d %d %d %d %d\n",
        data->trantors[i]->id,
        data->trantors[i]->x, data->trantors[i]->y,
        data->trantors[i]->inventory[FOOD],
        data->trantors[i]->inventory[LINEMATE],
        data->trantors[i]->inventory[DERAUMERE],
        data->trantors[i]->inventory[SIBUR],
        data->trantors[i]->inventory[MENDIANE],
        data->trantors[i]->inventory[PHIRAS],
        data->trantors[i]->inventory[THYSTAME]);
    *response = malloc(sizeof(char) * (size + 1));
    if (*response == NULL)
        return 84;
}

int cmd_pin(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;

    if (args == NULL || word_array_len(args) != 1 || !is_int(args[0]))
        return error_cmd_parameter(data);
    for (int i = 0; i < data->map->nb_clients; i++) {
        if (data->trantors[i] == NULL)
            continue;
        if (data->trantors[i]->id == atoi(args[0])) {
            cmd_pin_two(data, &response, i);
            cmd_pin_three(data, &response, i);
        }
    }
    add_output(&client, response);
    if (response != NULL)
        free(response);
    return 0;
}
