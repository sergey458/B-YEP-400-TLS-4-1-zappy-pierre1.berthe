/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** main
*/

#include <stdio.h>
#include "server_network.h"
#include "utils.h"
#include "args_parsing.h"

static void print_help(void)
{
    printf("USAGE: ./zappy_server -p port -x width -y height" \
        "-n name1 name2 ... -c clientsNb -f freq\n");
    printf("\tport\tis the port number\n");
    printf("\twidth\tis the width of the world\n");
    printf("\theight\tis the height of the world\n");
    printf("\tnameX\tis the name of the team X\n");
    printf("\tclientsNb\tis the number of authorized clients per team\n");
    printf("\tfreq\tis the reciprocal of time unit for execution of actions\n");
}

int main(int ac, char **av)
{
    if (ac < 11) {
        return 84;
    }
    int port = atoi(av[1]);
    if (strcmp(av[1], "-help") == 0) {
        print_help();
        return 0;
    }
    zappy_arg_t zappy_arg_v = args_parser(ac, av);
    print_zappy_arg(zappy_arg_v);
    launch_server(zappy_arg_v.port);
    return 0;
}
