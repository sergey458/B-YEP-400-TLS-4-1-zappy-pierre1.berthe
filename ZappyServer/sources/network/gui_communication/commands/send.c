/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** send
*/

#include "utils.h"
#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>
#include "server_app.h"

static int is_unknown_user(client_t *cli, char *receiver_uuid)
{
    // char *name = NULL;

    // name = get_offline_user_name(receiver_uuid);
    // if (!name) {
    //     add_output(&cli, "SEND 404 \"");
    //     add_output(&cli, receiver_uuid);
    //     add_output(&cli, "\"\r");
    //     return 1;
    // }
    // free(name);
    return 0;
}

static int save_author_message(char *author_uuid, char *receiver_uuid,
    char *msg, unsigned int creation_date)
{
    // FILE *file = NULL;
    // char path[256] = {0};

    // sprintf(path, "save/chat/%s", author_uuid);
    // mkdir(path, 0777);
    // sprintf(path, "save/chat/%s/%s", author_uuid, receiver_uuid);
    // file = fopen(path, "a+");
    // if (!file)
    //     return 84;
    // fprintf(file, "\"%u\" \"%s\" \"%s\"\n", creation_date,
    //     author_uuid, msg);
    // fclose(file);
    return 0;
}

static int save_receiver_message(char *author_uuid, char *receiver_uuid,
    char *msg, unsigned int creation_date)
{
    // FILE *file = NULL;
    // char path[256] = {0};

    // sprintf(path, "save/chat/%s", receiver_uuid);
    // mkdir(path, 0777);
    // sprintf(path, "save/chat/%s/%s", receiver_uuid, author_uuid);
    // file = fopen(path, "a+");
    // if (!file)
    //     return 84;
    // fprintf(file, "\"%u\" \"%s\" \"%s\"\n", creation_date,
    //     author_uuid, msg);
    // fclose(file);
    return 0;
}

static void send_to_online_receiver(client_t **clients, char *author_uuid,
    char *receiver_uuid, char *msg)
{
    // client_t **receivers = NULL;

    // receivers = get_clients_by_uuid(clients, receiver_uuid);
    // if (!receivers)
    //     return;
    // for (int i = 0; receivers[i]; i++) {
    //     add_output(&(receivers[i]), "SEND 200 \"");
    //     add_output(&(receivers[i]), author_uuid);
    //     add_output(&(receivers[i]), "\" \"");
    //     add_output(&(receivers[i]), msg);
    //     add_output(&(receivers[i]), "\"\r");
    // }
    // free(receivers);
}

int send_cmd(data_t *data, char **args)
{
    client_t *cli = data->clients[data->current_client_index];
    unsigned int date = 0;

    // if (!cli->username || !cli->uuid)
    //     return 84;
    // if (!args || word_array_len(args) < 2 ||
    //     strlen(args[1]) > MAX_BODY_LENGTH) {
    //     add_output(&cli, "SEND 400\n");
    //     return 84;
    // }
    // date = (unsigned int) time(NULL);
    // if (is_unknown_user(cli, args[0]))
    //     return 84;
    // save_author_message(cli->uuid, args[0], args[1], date);
    // save_receiver_message(cli->uuid, args[0], args[1], date);
    // send_to_online_receiver(data->clients, cli->uuid, args[0], args[1]);
    return 0;
}
