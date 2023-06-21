/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sst
*/

#include "server_network.h"
#include "commands.h"
#include "utils.h"

int cmd_sst(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;
    int freq = 0;

    if (args == NULL || word_array_len(args) != 1 || !is_int(args[0]))
        return error_cmd_parameter(data);
    freq = atoi(args[0]);
    if (freq < 2 || freq > 1000)
        return error_cmd_parameter(data);
    data->map->freq = freq;
    size = snprintf(response, 0, "sst %d\n", data->map->freq);
    response = malloc(sizeof(char) * (size + 1));
    if (response == NULL)
        return 84;
    sprintf(response, "sst %d\n", data->map->freq);
    add_output(&client, response);
    if (response != NULL)
        free(response);
    return 0;
}
