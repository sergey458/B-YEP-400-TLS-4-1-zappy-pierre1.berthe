/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** team_managment
*/

#ifndef TEAM_MANAGMENT_H_
    #define TEAM_MANAGMENT_H_

// /sever_network.h
typedef struct data_s data_t;
typedef struct trantor_s trantor_t;
typedef struct zappy_arg_s zappy_arg_t;

// /network/manage_teams.c
int get_team_available_slots(data_t *data, char *team_name);
void set_trantors_teams(trantor_t **trantors, zappy_arg_t *zappy_args);

#endif /* !TEAM_MANAGMENT_H_ */
