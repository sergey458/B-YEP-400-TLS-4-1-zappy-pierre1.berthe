/*
** EPITECH PROJECT, 2021
** starter-c
** File description:
** main.c
*/

#include <stdio.h>
#include <string.h>
#include "args_parsing.h"
#include "utils.h"

static void print_help(void)
{
    printf("USAGE: ./zappy_server -p port -x width -y height" \
        " -n name1 name2 ... -c clientsNb -f freq\n");
    printf("\tport\tis the port number\n");
    printf("\twidth\tis the width of the world\n");
    printf("\theight\tis the height of the world\n");
    printf("\tnameX\tis the name of the team X\n");
    printf("\tclientsNb\tis the number of authorized clients per team\n");
    printf("\tfreq\tis the reciprocal of time unit for execution of actions\n");
}

void handle_names(zappy_arg_t *zappy_arg_v, int argc, char **argv, int i)
{
    if (zappy_arg_v->names != NULL)
        free_word_array(zappy_arg_v->names);
    zappy_arg_v->names = malloc(sizeof(char *) * (argc - i));
    int j = 0;
    for (; argv[i + j + 1] != NULL; j++) {
        if (strcmp(argv[i + j + 1], "-p") == 0 ||
            strcmp(argv[i + j + 1], "-x") == 0 ||
            strcmp(argv[i + j + 1], "-y") == 0 ||
            strcmp(argv[i + j + 1], "-c") == 0 ||
            strcmp(argv[i + j + 1], "-f") == 0 ||
            strcmp(argv[i + j + 1], "-n") == 0 ||
            strcmp(argv[i + j + 1], "-debug") == 0)
            break;
        zappy_arg_v->names[j] = strdup(argv[i + j + 1]);
    }
    zappy_arg_v->names[j] = NULL;
}

zappy_arg_t zappy_arg_init(int argc, char **argv)
{
    zappy_arg_t zappy_arg_v = {0, 0, 0, NULL, 0, 100, 0};

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-p") == 0)
            zappy_arg_v.port = atoi(argv[i + 1]);
        if (strcmp(argv[i], "-x") == 0)
            zappy_arg_v.width = atoi(argv[i + 1]);
        if (strcmp(argv[i], "-y") == 0)
            zappy_arg_v.height = atoi(argv[i + 1]);
        if (strcmp(argv[i], "-c") == 0)
            zappy_arg_v.clientsNb = atoi(argv[i + 1]);
        if (strcmp(argv[i], "-f") == 0)
            zappy_arg_v.freq = atoi(argv[i + 1]);
        if (strcmp(argv[i], "-n") == 0)
            handle_names(&zappy_arg_v, argc, argv, i);
        if (strcmp(argv[i], "-debug") == 0)
            zappy_arg_v.debug = 1;
        if (strcmp(argv[i], "--help") == 0) {
            print_help();
            exit(0);
        }
    }
    return (zappy_arg_v);
}

void print_zappy_arg(zappy_arg_t zappy_arg_v)
{
    printf("port: %d\n", zappy_arg_v.port);
    printf("width: %d\n", zappy_arg_v.width);
    printf("height: %d\n", zappy_arg_v.height);
    printf("clientsNb: %d\n", zappy_arg_v.clientsNb);
    printf("freq: %d\n", zappy_arg_v.freq);
    printf("names: ");
    for (int i = 0; zappy_arg_v.names[i] != NULL; i++) {
        printf("%s ", zappy_arg_v.names[i]);
        printf("\n");
    }
}

zappy_arg_t args_parser(int argc, char **argv)
{
    zappy_arg_t zappy_arg_v = zappy_arg_init(argc, argv);
    if (zappy_arg_v.debug == 1)
        print_zappy_arg(zappy_arg_v);
    if (zappy_arg_v.port == 0 || zappy_arg_v.width == 0 ||
        zappy_arg_v.height == 0 || zappy_arg_v.clientsNb == 0 ||
        zappy_arg_v.freq == 0 || zappy_arg_v.names == NULL)
        exit(84);
    return (zappy_arg_v);
}
