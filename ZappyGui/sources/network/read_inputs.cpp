/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** read_inputs
*/

#include <unistd.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "client_app.hpp"
#include "utils.hpp"

static char *read_input(const int fd)
{
    char buff[1024];
    int size = 0;

    size = read(fd, buff, 1024);
    if (size == 0) {
        return NULL;
    }
    buff[size] = '\0';
    return strdup(buff);
}

int read_user_input(data_t **user_data, data_t **server_data)
{
    char *input = NULL;
    int input_len = 0;
    int status = 0;

    input = read_input((*user_data)->fd);
    if (!input)
        return 1;
    (*user_data)->input = concat_str((*user_data)->input, input);
    input_len = strlen((*user_data)->input);
    if ((*user_data)->input[input_len - 1] == '\n') {
        (*user_data)->input[input_len - 1] = '\0';
        status = parse_command((*user_data)->input, user_data, server_data);
        free((*user_data)->input);
        (*user_data)->input = strdup("");
    }
    free(input);
    return status;
}

int read_server_input(data_t **user_data, data_t **server_data)
{
    char *input = NULL;
    char **events = NULL;
    int status = 0;

    input = read_input((*server_data)->fd);
    if (!input)
        return 0;
    events = str_to_word_array(input, "\r");
    for (int i = 0; events[i]; i++)
        status = parse_event(events[i], user_data, server_data);
    free_word_array(events);
    free(input);
    return status;
}
