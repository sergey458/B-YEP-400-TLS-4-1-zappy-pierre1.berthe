/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** ppo
*/

#include "server_network.h"
#include "commands.h"
#include "utils.h"
#include "trantors.h"
#include <stdio.h>

size_t ppo_two(data_t *data, __attribute__((unused)) char **args,
    char **response, int i)
{
    size_t size = snprintf(*response, 0, "ppo %d %d %d %d\n",
        data->trantors[i]->id,
        data->trantors[i]->x,
        data->trantors[i]->y,
        data->trantors[i]->orientation);
    *response = malloc(sizeof(char) * (size + 1));
    if (*response == NULL)
        return 84;
    return size;
}

int cmd_ppo(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;
    if (args == NULL || word_array_len(args) != 1 || !is_int(args[0]))
        return error_cmd_parameter(data);
    for (int i = 0; i < data->map->nb_trantors; i++) {
        if (data->trantors[i] == NULL)
            continue;
        if (data->trantors[i]->id == atoi(args[0])) {
            size = ppo_two(data, args, &response, i);
            if (size == 84)
                return 84;
            sprintf(response, "ppo %d %d %d %d\n",
                data->trantors[i]->id,
                data->trantors[i]->x, data->trantors[i]->y,
                data->trantors[i]->orientation);
        }
    }
    add_output(&client, response);
    if (response != NULL)
        free(response);
    return 0;
}
