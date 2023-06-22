/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** commands
*/

#ifndef COMMANDS_H_
    #define COMMANDS_H_
    #include "server_network.h"

    // network/error_messages.c/
    int error_cmd_parameter(data_t *data);
    int error_cmd_not_found(data_t *data);

    // network/gui_communication/handshake.c
    void send_gui_handshake(data_t *data);

    // network/ai_communication/handshake.c
    void send_ai_handshake(data_t *data);
    void send_ai_death(data_t *data);
    void set_ai_client(data_t *data);
    int handle_new_client(data_t *data);
    void set_gui_client(data_t *data);
    void handle_new_client_two(data_t *data, client_t *client);
    int does_team_exist(char *team_name, data_t *data);

#endif /* !COMMANDS_H_ */
