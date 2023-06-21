/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** set
*/

#include "server_network.h"
#include "commands.h"
#include "trantors.h"
#include "utils.h"

static int set_two(char **args)
{
    int food_type = -1;
    if (strcmp(args[0], "food") == 0)
        food_type = FOOD;
    if (strcmp(args[0], "linemate") == 0)
        food_type = LINEMATE;
    if (strcmp(args[0], "deraumere") == 0)
        food_type = DERAUMERE;
    if (strcmp(args[0], "sibur") == 0)
        food_type = SIBUR;
    if (strcmp(args[0], "mendiane") == 0)
        food_type = MENDIANE;
    if (strcmp(args[0], "phiras") == 0)
        food_type = PHIRAS;
    if (strcmp(args[0], "thystame") == 0)
        food_type = THYSTAME;
    return food_type;
}

static void send_gui_message(data_t *data)
{
    broadcast_gui(data->clients, "pdr ");
    broadcast_gui(data->clients, inttos(data->current_client_index));
    broadcast_gui(data->clients, "\n");

}

int cmd_set(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *response = NULL;
    size_t size = 0;
    int food_type = -1;

    if (args == NULL || word_array_len(args) != 1)
        return error_cmd_parameter(data);
    food_type = set_two(args);
    if (food_type == -1)
        return error_cmd_parameter(data);
    if (set_object(data->trantors[data->current_client_index], data->map,
        food_type)) {
        add_output(&client, "ok\n");
        send_gui_message(data);
    } else
        add_output(&client, "ko\n");
    return 0;
}
