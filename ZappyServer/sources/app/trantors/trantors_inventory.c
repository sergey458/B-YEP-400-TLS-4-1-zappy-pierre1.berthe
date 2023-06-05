/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_inventory
*/

#include "../../../includes/trantors.h"
#include "../../../includes/args_parsing.h"
#include "../../../includes/macro.h"
#include "../../../includes/map_container.h"
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int *get_inventory(trantors_t *trantor)
{
    return trantor->inventory;
}
