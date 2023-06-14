/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** manage_commands
*/

#ifndef MANAGE_COMMANDS_H_
    #define MANAGE_COMMANDS_H_
    #include "server_network.h"

    // /network/manage_commands.c
    void append_cmd_to_queue(client_t *client, command_t *command);
    void remove_cmd_from_queue(client_t *client);

#endif /* !MANAGE_COMMANDS_H_ */
