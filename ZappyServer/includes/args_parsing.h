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

#endif // !_HEADER_H_
