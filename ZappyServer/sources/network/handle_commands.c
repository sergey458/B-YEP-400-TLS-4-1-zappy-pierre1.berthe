/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** manage_commands
*/


#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <stdio.h>
#include "server_app.h"
#include "commands.h"
#include "gui_commands.h"
#include "ai_commands.h"
#include "team_managment.h"
#include <stdbool.h>
#include "server_network.h"
#include "utils.h"
#include "trantors.h"

void destroy_command(command_t *command)
{
    if (command == NULL) {
        return;
    }
    if (command->name != NULL)
        free(command->name);
    if (command->args != NULL)
        free_word_array(command->args);
    free(command);
}

void handle_new_client_two(data_t *data, client_t *client)
{
    if (get_team_available_slots(data, client->input) >= 1) {
        set_ai_client(data);
    } else {
        printf("Team %s is full\n", client->input);
        send(client->fd, "ko\n", 3, 0);
    }
}