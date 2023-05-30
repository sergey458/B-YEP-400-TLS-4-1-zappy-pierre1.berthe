/*
** EPITECH PROJECT, 2021
** starter-c
** File description:
** main.c
*/

#include "args_parsing.h"
#include <stdio.h>

void free_array(char **array)
{
    for (int i = 0; array[i] != NULL; i++)
        free(array[i]);
    free(array);
}

void handle_names(struct zappy_arg *zappy_arg_v, int argc, char **argv, int i)
{
    if (zappy_arg_v->names != NULL)
        free_array(zappy_arg_v->names);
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

struct zappy_arg zappy_arg_init(int argc, char **argv)
{
    struct zappy_arg zappy_arg_v = {0, 0, 0, NULL, 0, 0, 0};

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
    }
    return (zappy_arg_v);
}

void print_zappy_arg(struct zappy_arg zappy_arg_v) {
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

struct zappy_arg args_parser(int argc, char **argv)
{
    struct zappy_arg zappy_arg_v = zappy_arg_init(argc, argv);
    if (zappy_arg_v.debug == 1)
        print_zappy_arg(zappy_arg_v);
    return (zappy_arg_v);
}
