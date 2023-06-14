/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** Header for server app
*/

#ifndef SERVER_APP_H
    #define SERVER_APP_H

    #include "server_network.h"

    #define MAX_NAME_LENGTH 32
    #define MAX_DESCRIPTION_LENGTH 255
    #define MAX_BODY_LENGTH 512

    int parse_command(data_t *data);

#endif /* SERVER_APP_H */
