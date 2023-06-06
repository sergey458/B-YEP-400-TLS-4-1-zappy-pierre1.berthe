/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors_inventory
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include "trantors.h"
#include "args_parsing.h"
#include "macro.h"
#include "map_container.h"

int *get_inventory(trantors_t *trantor)
{
    return trantor->inventory;
}
