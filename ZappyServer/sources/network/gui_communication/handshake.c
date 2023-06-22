/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** handshake
*/

#include "gui_commands.h"
#include "server_network.h"
#include "events.h"
#include "trantors.h"
#include <stdbool.h>

void send_gui_handshake(data_t *data)
{
    char **args = NULL;
    int current_index = data->current_client_index;

    cmd_msz(data, args);
    cmd_sgt(data, args);
    cmd_mct(data, args);
    cmd_tna(data, args);
    for (int i = 0; data->trantors[i] != NULL; i++) {
        if (data->trantors[i]->isEgg == false
            && data->trantors[i]->is_dead == false) {
            data->current_client_index = i;
            pnw(data);
        }
    }
    data->current_client_index = current_index;
}
