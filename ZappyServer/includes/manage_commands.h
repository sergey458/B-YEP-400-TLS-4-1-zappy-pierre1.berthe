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

/**
 * @brief Append a command to the client's command queue
 * if there is not enough space, the command is not added
 * @param client client to append the command to
 * @param command command pointer to append
 */
void append_cmd_to_queue(client_t *client, command_t *command);

/**
 * @brief Remove the first command from the client's command queue
 *
 * @param client client to remove the command from
 */
void remove_cmd_from_queue(client_t *client);

/**
 * @brief Execute the first command of the clients's command queue
 *
 * @param data struct containing the server's data
 */
void manage_clients_commands(data_t *data);

/**
 * @brief Allocate a pointer to a copy of the command_t parameter
 *
 * @param command command_t pointer to copy
 * @return command_t* pointer to the copy of the command_t parameter
 */
command_t *copy_command(const command_t *command);

#endif /* !MANAGE_COMMANDS_H_ */
