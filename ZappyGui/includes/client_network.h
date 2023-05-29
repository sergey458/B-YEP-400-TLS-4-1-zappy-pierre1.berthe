/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** Header for client network
*/

#ifndef MYTEAMS_CLIENT_NETWORK_H
    #define MYTEAMS_CLIENT_NETWORK_H

    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
    #include <sys/socket.h>
    #include <sys/select.h>
    #include <sys/types.h>
    #include <netinet/in.h>
    #include <arpa/inet.h>

typedef struct data_s {
    int fd;
    char *input;
    char *output;
} data_t;

int launch_client(char *address, unsigned int port);
int select_flow(data_t **socket_data, data_t **server_data);
int read_user_input(data_t **user_data, data_t **server_data);
int read_server_input(data_t **user_data, data_t **server_data);
int write_outputs(data_t **data);
void add_output(data_t **data, char *output);

#endif /* MYTEAMS_SERVER_NETWORK_H */
