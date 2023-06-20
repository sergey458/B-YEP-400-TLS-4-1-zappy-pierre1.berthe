/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** inventory
*/

#include "server_network.h"
#include "commands.h"
#include "trantors.h"

static char *inventory_to_string(int inventory[7])
{
    char *msg = NULL;
    size_t size = 0;

    size = snprintf(msg, 0,"[food %d, linemate %d, deraumere %d"\
        ", sibur %d, mendiane %d, phiras %d, tystame %d]\n",
        inventory[0], inventory[1], inventory[2], inventory[3],
        inventory[4], inventory[5], inventory[6]);
    msg = malloc(sizeof(char) * (size + 1));
    if (msg == NULL)
        return NULL;
    sprintf(msg, "[food %d, linemate %d, deraumere %d"\
        ", sibur %d, mendiane %d, phiras %d, tystame %d]\n",
        inventory[0], inventory[1], inventory[2], inventory[3],
        inventory[4], inventory[5], inventory[6]);
    return msg;
}

int cmd_inventory(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];

    if (args != NULL)
        return error_cmd_parameter(data);
    int *inventory = get_inventory(data->trantors[data->current_client_index]);
    char *msg = inventory_to_string(inventory);
    add_output(&client, msg);
    if (msg != NULL)
        free(msg);
    return 0;
}
