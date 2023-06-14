/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** gui_commands
*/

#ifndef GUI_COMMANDS_H_
    #define GUI_COMMANDS_H_
    #include "server_network.h"
    #include "commands.h"

    // network/gui_communication/
    int parse_gui_commands(char *command_name, char **args, data_t *data);

    // network/gui_communication/commands/
    int cmd_bct(data_t *data, char **args);
    int cmd_mct(data_t *data, char **args);
    int cmd_msz(data_t *data, char **args);
    int cmd_pin(data_t *data, char **args);
    int cmd_plv(data_t *data, char **args);
    int cmd_ppo(data_t *data, char **args);
    int cmd_sgt(data_t *data, char **args);
    int cmd_sst(data_t *data, char **args);
    int cmd_tna(data_t *data, char **args);

#endif /* !GUI_COMMANDS_H_ */
