/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** handshake
*/

#include "gui_commands.h"
#include "server_network.h"
#include "events.h"

void send_gui_handshake(data_t *data)
{
    char **args = NULL;

    cmd_msz(data, args);
    cmd_sgt(data, args);
    cmd_mct(data, args);
    cmd_tna(data, args);
    pnw(data);
}
