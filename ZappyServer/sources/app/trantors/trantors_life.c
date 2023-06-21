/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_life
*/

#include <stdio.h>
#include "map_container.h"
#include "server_network.h"
#include "trantors.h"
#include "utils.h"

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
    if (data->trantors[data->current_client_index]->isEgg)
        broadcast_gui(data->clients, "edi ");
    else
        broadcast_gui(data->clients, "pdi ");
    broadcast_gui(data->clients, inttos(data->current_client_index));
    broadcast_gui(data->clients, "\n");
}

static void trantor_death(data_t *data)
{
    data->trantors[data->current_client_index]->is_dead = true;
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
    for (int i = 0; i < data->map->nb_trantors; i++) {
        if (data->trantors[i]->is_dead)
            continue;
        if (data->clients[i]->type == GRAPHIC)
            continue;
        data->current_client_index = i;
        data->trantors[i]->life_tu -= data->add_time_unit;
        update_life_two(data, i);
    }
}
