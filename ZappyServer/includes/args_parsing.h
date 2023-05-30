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

struct zappy_arg args_parser(int argc, char **argv);

// @define Make a struct with all the arguments
struct zappy_arg {
    int port;
    int width;
    int height;
    char **names;
    int clientsNb;
    int freq;
    int debug;
};

#endif // !_HEADER_H_
