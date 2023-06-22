/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** connect_nbr
*/

#include "server_network.h"
#include "commands.h"
#include "team_managment.h"
#include "utils.h"


int cmd_connect_nbr(data_t *data, char **args)
{
    client_t *client = data->clients[data->current_client_index];
    char *team_name = data->clients[data->current_client_index]->team_name;
    int slots_nb = 0;

    if (args != NULL)
        return error_cmd_parameter(data);
    slots_nb = get_team_available_slots(data, team_name);
    add_output(&client, inttos(slots_nb));
    return 0;
}
