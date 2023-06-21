/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pnw
*/

#include "server_network.h"
#include "trantors.h"
#include "commands.h"


static void send_trantor_info(trantor_t *trantor, int index, client_t **clients)
{
    char *msg = NULL;
    size_t size = 0;

    size = snprintf(msg, 0, "pnw %d %d %d %d %d %s\n",
        index, trantor->x, trantor->y,
        trantor->orientation, trantor->level,
        trantor->team);
    msg = malloc(sizeof(char) * (size + 1));
    if (msg == NULL)
        return;
    sprintf(msg, "pnw %d %d %d %d %d %s\n",
        index, trantor->x, trantor->y,
        trantor->orientation, trantor->level,
        trantor->team);
    broadcast_gui(clients, msg);
    if (msg != NULL)
        free(msg);
}

// pnw n X Y O L N
void pnw(data_t *data)
{
    for (int i = 0; data->trantors[i] != NULL; i++) {
        if (data->trantors[i]->isEgg == true)
            continue;
        send_trantor_info(data->trantors[i], i, data->clients);
    }
}
