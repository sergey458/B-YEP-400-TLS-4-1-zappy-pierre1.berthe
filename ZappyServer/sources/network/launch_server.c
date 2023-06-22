/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** launch_server
*/

#include <stddef.h>
#include <stdio.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <sys/socket.h>
#include <sys/types.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <sys/time.h>
#include "args_parsing.h"
#include "server_network.h"
#include "server_app.h"
#include "trantors.h"
#include "utils.h"
#include "map_container.h"
#include "manage_commands.h"
#include "team_managment.h"

data_t *init_data(zappy_arg_t *zappy_args)
{
    data_t *data = malloc(sizeof(data_t));

    data->current_client_index = -1;
    data->clients = init_clients();
    data->trantors = create_trantors(zappy_args);
    set_trantors_teams(data->trantors, zappy_args);
    data->teams = zappy_args->names;
    data->add_time_unit = 0;
    data->last_time_unit = curr_time_to_unit(zappy_args->freq);
    data->map = create_map(zappy_args);
    return data;
}

void free_data(data_t *data)
{
    close_clients(data->clients);
    puts("freeing trantors");
    free_trantors(data->trantors, data->map->nb_trantors);
    free(data);
}

static void listen_to_inputs(struct sockaddr_in *addr, int server_fd,
    zappy_arg_t *zappy_args)
{
    data_t *data = NULL;
    bool end = false;

    data = init_data(zappy_args);
    update_time(data);
    while (!end) {
        update_time(data);
        update_life(data);
        update_map(data);
        end = check_game_end(data);
        select_clients(addr, server_fd, data);
        manage_clients_commands(data);
    }
    sleep(TIME_BEFORE_EXIT);
    free_data(data);
}

int launch_server(zappy_arg_t *zappy_args)
{
    int server_fd = socket(PF_INET, SOCK_STREAM, 0);
    struct sockaddr_in my_addr = get_sockaddr(inet_addr("127.0.0.1"),
        zappy_args->port);

    if (server_fd < 0)
        return 84;
    setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR,
        &(int) { 1 }, sizeof(int));
    if (bind(server_fd, (const struct sockaddr *) &my_addr,
    sizeof(struct sockaddr_in)) < 0)
        return 84;
    if (listen(server_fd, MAX_CONNECTIONS) < 0)
        return 84;
    printf("Listening on port %i...\n", zappy_args->port);
    listen_to_inputs(&my_addr, server_fd, zappy_args);
    close(server_fd);
    return 0;
}
