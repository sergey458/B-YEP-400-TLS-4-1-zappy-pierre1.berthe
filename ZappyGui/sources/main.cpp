/*
** EPITECH PROJECT, 2021
** starter-c
** File description:
** main.c
*/

#include <string.h>
#include "client_network.hpp"
#include "utils.hpp"

static void print_help(void)
{
    printf("USAGE: ./myteams_cli ip port\n\n");
    printf("\tip\tis the server ip address on ");
    printf("which the server socket listens\n");
    printf("\tport\tis the port number on which ");
    printf("the server socket listens\n");
}

int main(int ac, char **av)
{
    if (ac != 3) {
        print_help();
        return 84;
    }
    if (strcmp(av[1], "-help") == 0) {
        print_help();
        return 0;
    }
    if (!is_int(av[2])) {
        printf("Port must be an integer.\n");
        return 84;
    }
    ZappyGui::ClientNetwork client(av[1], atoi(av[2]));
    client.launch_client();
    return 0;
}
