/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** parse_event
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "client_app.h"
#include "utils.h"
#include "logging_client.h"

static const srv_event_t srv_event_list[] = {
    {"HELP", &help_event},
    {"LOGIN", &login_event},
    {"LOGOUT", &logout_event},
    {"MESSAGES", &messages_event},
    {"USE", &use_event},
    {"USER", &user_event},
    {"USERS", &users_event},
    {"SEND", &send_event},
    {"INFO", &info_event},
    {"CREATE", &create_event},
    {"LIST", &list_event},
    {"SUBSCRIBE", &subscribe_event},
    {"UNSUBSCRIBE", &unsubscribe_event},
    {NULL, NULL}
};

static void throw_unknown_error(char *evt_name, char *status,
    data_t **user_data)
{
    add_output(user_data, evt_name);
    add_output(user_data, ": error status ");
    add_output(user_data, status);
    add_output(user_data, "\n");
    free(status);
}

static void throw_error(char *evt_name, char *status, char **args,
    data_t **user_data)
{
    if (!strcmp(status, "405")) {
        client_error_unauthorized();
        return;
    }
    if (!strcmp(status, "406")) {
        client_error_already_exist();
        return;
    }
    if (!args || !args[0]) {
        throw_unknown_error(evt_name, status, user_data);
        return;
    }
    if (!strcmp(status, "401"))
        client_error_unknown_team(args[0]);
    if (!strcmp(status, "402") )
        client_error_unknown_channel(args[0]);
    if (!strcmp(status, "403"))
        client_error_unknown_thread(args[0]);
    if (!strcmp(status, "404"))
        client_error_unknown_user(args[0]);
}

static char **proceed_parsing(char *input, data_t **user_data,
    char **evt_name)
{
    char *status = NULL;
    char **args = NULL;

    *evt_name = strtok(strdup(input), " ");
    if (!*evt_name)
        return NULL;
    status = strtok(strdup(input + strlen(*evt_name) + 1), " ");
    if (!status)
        return NULL;
    if (strlen(input) > strlen(*evt_name) + strlen(status) + 2)
        args = parse_quotes(input + strlen(status) + strlen(*evt_name) + 2);
    if (strcmp(status, "200")) {
        throw_error(*evt_name, status, args, user_data);
        return NULL;
    }
    free(status);
    return args;
}

int parse_event(char *input, data_t **user_data, data_t **server_data)
{
    char *evt_name = NULL;
    char **args = NULL;
    int status = 0;

    args = proceed_parsing(input, user_data, &evt_name);
    for (int i = 0; srv_event_list[i].name != NULL; i++) {
        if (strcmp(evt_name, srv_event_list[i].name) == 0) {
            status = srv_event_list[i].func(args, user_data, server_data);
            break;
        }
    }
    free(evt_name);
    if (args)
        free_word_array(args);
    return status;
}
