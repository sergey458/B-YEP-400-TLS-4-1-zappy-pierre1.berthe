/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** parse_commands
*/

#include "server_network.h"
#include "commands.h"
#include "gui_commands.h"
#include "utils.h"
#include "manage_commands.h"

static const command_t GUI_COMMANDS[] = {
    {"msz", &cmd_msz, 0, NULL},
    {"bct", &cmd_bct, 0, NULL},
    {"mct", &cmd_mct, 0, NULL},
    {"tna", &cmd_tna, 0, NULL},
    {"ppo", &cmd_ppo, 0, NULL},
    {"plv", &cmd_plv, 0, NULL},
    {"pin", &cmd_pin, 0, NULL},
    {"sgt", &cmd_sgt, 0, NULL},
    {"sst", &cmd_sst, 0, NULL},
    {NULL, NULL, 0, NULL}
};

int parse_gui_commands(char *command_name, char **args, data_t *data)
{
    int i = 0;
    int status = -1;
    client_t *client = data->clients[data->current_client_index];
    command_t *cmd = NULL;

    puts("parse_gui_commands [in]");
    for (; GUI_COMMANDS[i].name != NULL; i++) {
        if (strcmp(command_name, GUI_COMMANDS[i].name) == 0) {
            cmd = copy_command(&(GUI_COMMANDS[i]));
            cmd->args = dup_word_array(args);
            append_cmd_to_queue(client, cmd);
            break;
        }
    }
    puts("parse_gui_commands [out]");
    if (GUI_COMMANDS[i].name == NULL)
        status = error_cmd_not_found(data);
    return status;
}
