/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** send
*/

#include <stdio.h>
#include "logging_client.h"
#include "client_network.h"
#include "utils.h"

int send_cmd(__attribute__ ((unused)) char *args,
    __attribute__ ((unused)) data_t **user_data, data_t **server_data)
{
    add_output(server_data, "SEND ");
    if (args) {
        add_output(server_data, args);
    }
    add_output(server_data, "\n");
    return 0;
}

int send_event(char **args, __attribute__ ((unused)) data_t **user_data,
    __attribute__ ((unused)) data_t **server_data)
{
    if (!args && word_array_len(args) != 2)
        return 0;
    client_event_private_message_received(args[0], args[1]);
    return 0;
}
