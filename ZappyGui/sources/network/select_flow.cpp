/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** select_flow
*/

#include <sys/select.h>
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>
#include "client_network.hpp"

void get_fd_sets(fd_set *read_fd_set, fd_set *write_fd_set,
    data_t *user_data, data_t *server_data)
{
    FD_ZERO(read_fd_set);
    FD_SET(user_data->fd, read_fd_set);
    FD_SET(server_data->fd, read_fd_set);
    FD_ZERO(write_fd_set);
    if (strlen(user_data->output) > 0) {
        FD_SET(user_data->fd, write_fd_set);
    }
    if (strlen(server_data->output) > 0) {
        FD_SET(server_data->fd, write_fd_set);
    }
}

int select_flow(data_t **user_data, data_t **server_data)
{
    fd_set read_fd_set;
    fd_set write_fd_set;
    int status = 0;

    get_fd_sets(&read_fd_set, &write_fd_set, *user_data, *server_data);
    select(FD_SETSIZE, &read_fd_set, &write_fd_set, NULL, NULL);
    if (FD_ISSET((*user_data)->fd, &read_fd_set)) {
        status += read_user_input(user_data, server_data);
    }
    if (FD_ISSET((*server_data)->fd, &read_fd_set)) {
        status += read_server_input(user_data, server_data);
    }
    if (FD_ISSET((*user_data)->fd, &write_fd_set)) {
        write_outputs(user_data);
    }
    if (FD_ISSET((*server_data)->fd, &write_fd_set)) {
        write_outputs(server_data);
    }
    return status;
}
