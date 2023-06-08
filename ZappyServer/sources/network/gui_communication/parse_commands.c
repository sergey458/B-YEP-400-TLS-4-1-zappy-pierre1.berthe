/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** parse_commands
*/

#include "server_network.h"
#include "commands.h"
#include "gui_commands.h"

static const command_t GUI_COMMANDS[] = {
    {"msz", &cmd_msz},
    {"bct", &cmd_bct},
    {"mct", &cmd_mct},
    {"tna", &cmd_tna},
    {"ppo", &cmd_ppo},
    {"plv", &cmd_plv},
    {"pin", &cmd_pin},
    {"sgt", &cmd_sgt},
    {"sst", &cmd_sst},
    {NULL, NULL}
};

int parse_gui_commands(char *command_name, char **args, data_t *data)
{
    int i = 0;
    int status = -1;

    for (; GUI_COMMANDS[i].name != NULL; i++) {
        if (strcmp(command_name, GUI_COMMANDS[i].name) == 0) {
            status = GUI_COMMANDS[i].func(data, args);
            break;
        }
    }
    if (GUI_COMMANDS[i].name == NULL)
        status = error_cmd_not_found(data);
    return status;
}
