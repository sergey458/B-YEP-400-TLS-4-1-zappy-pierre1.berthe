/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** error_messages
*/

#include "server_network.h"

/**
 * @brief send error message to client depending on its type
 *
 * @param data 
 * @return int (84)
 */
int error_cmd_parameter(data_t *data)
{
    client_t *client = data->clients[data->current_client_index];

    if (client->type == GRAPHIC) {
        add_output(&client, "sbp\n");
    } else if (client->type == AI) {
        add_output(&client, "ko\n");
    }
    return 84;
}

/**
 * @brief send error message to client depending on its type
 *
 * @param data
 * @return int (84)
 */
int error_cmd_not_found(data_t *data)
{
    client_t *client = data->clients[data->current_client_index];

    if (client->type == GRAPHIC) {
        add_output(&client, "suc\n");
    } else if (client->type == AI) {
        add_output(&client, "ko\n");
    }
    return 84;
}
