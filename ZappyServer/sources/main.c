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

int main(int ac, char **av)
{
    zappy_arg_t zappy_arg_v = args_parser(ac, av);
    launch_server(&zappy_arg_v);
    return 0;
}
