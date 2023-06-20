/*
** EPITECH PROJECT, 2021
** starter-c
** File description:
** header.h
*/

#ifndef _HEADER_H_
    #define _HEADER_H_
    #include <string.h>
    #include <stdio.h>
    #include <stdlib.h>

// @define Make a struct with all the arguments
typedef struct zappy_arg_s {
    int port;
    int width;
    int height;
    char **names;
    int clientsNb;
    int freq;
    int debug;
} zappy_arg_t;

zappy_arg_t args_parser(int argc, char **argv);

    #define BASE_PORT 4242
    #define BASE_WIDTH 10
    #define BASE_HEIGHT 10
    #define BASE_TEAM_NAME_1 "Team1"
    #define BASE_TEAM_NAME_2 "Team2"
    #define BASE_TEAM_NAME_3 "Team3"
    #define BASE_TEAM_NAME_4 "Team4"
    #define BASE_CLIENTS_NB 10
    #define BASE_FREQ 100
    #define BASE_DEBUG 0

    #define setport 
    #define PARSE_PORT_ARG \
        if (strcmp(argv[i], "-p") == 0) { \
            if (i + 1 < argc) { \
                zappy_arg_v.port = atoi(argv[i + 1]); \
                i++; \
            } \
        }
    #define PARSE_WIDTH_ARG \
        if (strcmp(argv[i], "-x") == 0) { \
            if (i + 1 < argc) { \
                zappy_arg_v.width = atoi(argv[i + 1]); \
                i++; \
            } \
        }

    #define PARSE_HEIGHT_ARG \
        if (strcmp(argv[i], "-y") == 0) { \
            if (i + 1 < argc) { \
                zappy_arg_v.height = atoi(argv[i + 1]); \
                i++; \
            } \
        }

    #define PARSE_CLIENT_NB_ARG \
        if (strcmp(argv[i], "-c") == 0) { \
            if (i + 1 < argc) { \
                zappy_arg_v.clientsNb = atoi(argv[i + 1]); \
                i++; \
            } \
        }

    #define PARSE_FREQ_ARG \
        if (strcmp(argv[i], "-f") == 0) { \
            if (i + 1 < argc) { \
                zappy_arg_v.freq = atoi(argv[i + 1]); \
                i++; \
                if (zappy_arg_v.freq < 2) \
                    zappy_arg_v.freq = 2; \
                if (zappy_arg_v.freq > 1000) \
                    zappy_arg_v.freq = 1000; \
            } \
        }

    #define PARSE_DEBUG_ARG \
        if (strcmp(argv[i], "-debug") == 0) { \
                zappy_arg_v.debug = 1; \
                i++; \
        }

    #define PARSE_GET_HELP \
        if (strcmp(argv[i], "--help") == 0) { \
            print_help(); \
            exit(0); \
        }

    #define PARSE_TEAM_NAME_ARG \
        if (strcmp(argv[i], "-n") == 0) \
            handle_names(&zappy_arg_v, argc, argv, i);

    #define INITIALIZE_NAMES_ARRAY \
        zappy_arg_v.names = malloc(sizeof(char *) * 5); \
        zappy_arg_v.names[0] = strdup(BASE_TEAM_NAME_1); \
        zappy_arg_v.names[1] = strdup(BASE_TEAM_NAME_2); \
        zappy_arg_v.names[2] = strdup(BASE_TEAM_NAME_3); \
        zappy_arg_v.names[3] = strdup(BASE_TEAM_NAME_4); \
        zappy_arg_v.names[4] = NULL;


#endif // !_HEADER_H_
