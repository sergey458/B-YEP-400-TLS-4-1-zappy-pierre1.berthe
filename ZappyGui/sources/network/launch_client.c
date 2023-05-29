/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** launch_client
*/

#include <sys/socket.h>
#include <sys/types.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <stdio.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>
#include "client_network.h"
#include "utils.h"

static int listen_to_inputs(data_t **user_data, data_t **server_data)
{
    while (1) {
        if (select_flow(user_data, server_data) >= 1) {
            break;
        }
    }
    return 0;
}

static data_t *init_data(const int fd)
{
    data_t *data = NULL;

    data = malloc(sizeof(data_t));
    data->fd = fd;
    data->input = strdup("");
    data->output = strdup("");
    return data;
}

static void free_data(data_t *data)
{
    free(data->input);
    free(data->output);
    free(data);
}

int launch_client(char *address, unsigned int port)
{
    int sock_fd = socket(PF_INET, SOCK_STREAM, 0);
    struct sockaddr_in my_addr = get_sockaddr(inet_addr(address), port);
    int connect_status = connect(sock_fd, (const struct sockaddr *) &my_addr,
    sizeof(struct sockaddr_in));
    data_t *user_data = NULL;
    data_t *server_data = NULL;

    if (connect_status != 0) {
        fprintf(stderr, "Couldn't connect to server: %s\n", strerror(errno));
        return 84;
    }
    user_data = init_data(0);
    server_data = init_data(sock_fd);
    listen_to_inputs(&user_data, &server_data);
    close(sock_fd);
    free_data(user_data);
    free_data(server_data);
    return 0;
}
