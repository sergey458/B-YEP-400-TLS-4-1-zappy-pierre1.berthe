/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** Header for server network
*/

#ifndef MYTEAMS_SERVER_NETWORK_H
    #define MYTEAMS_SERVER_NETWORK_H

    #include "args_parsing.h"
    #include "map_container.h"
    #include "trantors.h"
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <sys/time.h>
    #include <unistd.h>
    #include <sys/socket.h>
    #include <sys/select.h>
    #include <sys/types.h>
    #include <netinet/in.h>
    #include <arpa/inet.h>

    #define MAX_CONNECTIONS 1000
    #define CMD_BUFFER_SIZE 10

    typedef struct global_map_s global_map_t;
    typedef struct command_s command_t;

    enum cl_type {
        UNDEFINED,
        GRAPHIC,
        AI
    };

    typedef struct client_s {
        int fd;
        char *input;
        char *output;
        char *uuid;
        char *username;
        char *team_name;
        int is_init;
        size_t time_units;
        const command_t *cmd_queue[CMD_BUFFER_SIZE];
        enum cl_type type;
    } client_t;

    typedef struct data_s {
        int current_client_index;
        client_t **clients;
        trantor_t **trantors;
        char **teams;
        int team_cli_nbr;
        global_map_t *map;
        size_t add_time_unit;
        size_t last_time_unit;
    } data_t;

    struct command_s {
        char *name;
        int (*func)(data_t *data, char **args);
        size_t time_units;
    };

    int launch_server(zappy_arg_t *zappy_args);
    void init_single_client(client_t **client);
    void close_single_client(client_t *client);
    client_t **init_clients(void);
    void close_clients(client_t **clients);
    void select_clients(struct sockaddr_in *addr, int server_fd, data_t *data);
    void add_output(client_t **client, const char *msg);
    void broadcast_uuid(client_t **clients, const char *uuid, const char *msg);
    void broadcast_everyone(client_t **clients, const char *msg);
    void welcome_selected_client(struct sockaddr *addr, int server_fd,
    client_t **clients);
    void read_selected_client(data_t *data);
    void write_to_selected_client(client_t **client);
    client_t **get_clients_by_uuid(client_t **clients, char *uuid);

    // calc_time.c
    size_t time_to_unit(const struct timeval time, const size_t freq);
    size_t curr_time_to_unit(const size_t freq);
    void update_time(data_t *data);

#endif /* MYTEAMS_SERVER_NETWORK_H */
