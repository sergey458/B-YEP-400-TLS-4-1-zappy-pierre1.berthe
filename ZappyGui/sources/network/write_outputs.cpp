/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** write_outputs
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "client_network.hpp"
#include "utils.hpp"

int write_outputs(data_t **data)
{
    int status = 0;

    status = dprintf((*data)->fd, "%s", (*data)->output);
    free((*data)->output);
    (*data)->output = strdup("");
    return status;
}

void add_output(data_t **data, char *output)
{
    (*data)->output = concat_str((*data)->output, output);
}
