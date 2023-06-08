/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** commands
*/

#ifndef COMMANDS_H_
    #define COMMANDS_H_
    #include "server_network.h"

    // network/
    int handle_command_not_found(data_t *data);

    // network/ai_communication/
    int parse_ai_commands(char * command_name, char **args, data_t *data);

    // network/ai_communication/commands/
    int cmd_bct(data_t *data, char **args);
    int cmd_mct(data_t *data, char **args);
    int cmd_msz(data_t *data, char **args);
    int cmd_pin(data_t *data, char **args);
    int cmd_plv(data_t *data, char **args);
    int cmd_ppo(data_t *data, char **args);
    int cmd_sgt(data_t *data, char **args);
    int cmd_sst(data_t *data, char **args);
    int cmd_tna(data_t *data, char **args);

    // network/gui_communication/
    int parse_gui_commands(char *command_name, char **args, data_t *data);

    // network/gui_communication/commands/
    int cmd_broadcast(data_t *data, char **args);
    int cmd_connect_nbr(data_t *data, char **args);
    int cmd_eject(data_t *data, char **args);
    int cmd_fork(data_t *data, char **args);
    int cmd_forward(data_t *data, char **args);
    int cmd_incantation(data_t *data, char **args);
    int cmd_inventory(data_t *data, char **args);
    int cmd_left(data_t *data, char **args);
    int cmd_look(data_t *data, char **args);
    int cmd_right(data_t *data, char **args);
    int cmd_set(data_t *data, char **args);
    int cmd_take(data_t *data, char **args);

#endif /* !COMMANDS_H_ */
