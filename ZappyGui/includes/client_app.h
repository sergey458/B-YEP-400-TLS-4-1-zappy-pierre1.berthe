/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** Header for client app
*/

#ifndef MYTEAMS_CLIENT_APP_H
    #define MYTEAMS_CLIENT_APP_H

    #include "client_network.h"

    typedef struct cmd_s {
        char *name;
        int (*func)(char *args, data_t **user_data, data_t **server_data);
    } cmd_t;

    typedef struct srv_event_s {
        char *name;
        int (*func)(char **args, data_t **user_data, data_t **server_data);
    } srv_event_t;

    int parse_command(const char *input, data_t **user_data,
        data_t **server_data);
    int help(char *args, data_t **user_data, data_t **server_data);
    int login(char *args, data_t **user_data, data_t **server_data);
    int logout(char *args, data_t **user_data, data_t **server_data);
    int messages_cmd(char *args, data_t **user_data, data_t **server_data);
    int use(char *args, data_t **user_data, data_t **server_data);
    int user(char *args, data_t **user_data, data_t **server_data);
    int users(char *args, data_t **user_data, data_t **server_data);
    int send_cmd(char *args, data_t **user_data, data_t **server_data);
    int info(char *args, data_t **user_data, data_t **server_data);
    int create(char *args, data_t **user_data, data_t **server_data);
    int subscribed_cmd(char *args, data_t **user_data, data_t **server_data);
    int list(char *args, data_t **user_data, data_t **server_data);
    int subscribe(char *args, data_t **user_data, data_t **server_data);
    int unsubscribe(char *args, data_t **user_data, data_t **server_data);

    int parse_event(char *input, data_t **user_data, data_t **server_data);
    int help_event(char **args, data_t **user_data, data_t **server_data);
    int login_event(char **args, data_t **user_data, data_t **server_data);
    int logout_event(char **args, data_t **user_data, data_t **server_data);
    int messages_event(char **args, data_t **user_data, data_t **server_data);
    int use_event(char **args, data_t **user_data, data_t **server_data);
    int user_event(char **args, data_t **user_data, data_t **server_data);
    int users_event(char **args, data_t **user_data, data_t **server_data);
    int send_event(char **args, data_t **user_data, data_t **server_data);
    int info_event(char **args, data_t **user_data, data_t **server_data);
    int create_event(char **args, data_t **user_data, data_t **server_data);
    int list_event(char **args, data_t **user_data, data_t **server_data);
    int subscribe_event(char **args, data_t **user_data, data_t **server_data);
    int unsubscribe_event(char **args, data_t **user_data,
        data_t **server_data);

#endif /* MYTEAMS_CLIENT_APP_H */
