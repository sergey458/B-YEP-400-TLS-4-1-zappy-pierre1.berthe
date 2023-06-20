/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_life
*/

#include "map_container.h"
#include "server_network.h"
#include "trantors.h"

static int eat(trantor_t *trantor)
{
    if (trantor->inventory[FOOD] == 0)
        return 0;
    trantor->inventory[FOOD] -= 1;
    trantor->life_tu += FOOD_TU;
    return 1;
}

static void send_gui_death(data_t *data)
{
    char *msg = malloc(sizeof(char) * 100);

    if (data->trantors[data->current_client_index]->isEgg)
        msg = strcat(msg, "edi %d\n");
    else
        msg = strcat(msg, "pdi %d\n");
    sprintf(msg, msg, data->trantors[data->current_client_index]->id);
    broadcast_gui(data->clients, msg);
    free(msg);
}

static void send_ai_death(data_t *data)
{
    client_t *client = data->clients[data->current_client_index];

    add_output(&client, "dead\n");
}

static void trantor_death(data_t *data)
{
    send_gui_death(data);
    send_ai_death(data);
    handle_quit(data->clients[data->current_client_index]);
}

void update_life_two(data_t *data, int i)
{
    while (data->trantors[i]->life_tu <= 0) {
        if (eat(data->trantors[i]) == 0) {
            trantor_death(data);
            break;
        }
    }
}

void update_life(data_t *data)
{
    for (int i = 0; i < data->map->nb_clients; i++) {
        data->current_client_index = i;
        data->trantors[i]->life_tu -= data->add_time_unit;
        update_life_two(data, i);
    }
}
