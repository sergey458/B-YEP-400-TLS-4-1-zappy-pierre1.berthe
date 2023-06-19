/*
** EPITECH PROJECT, 2023
** zappy
** File description:
** parse_words
*/

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "utils.h"

char **parse_words(char *str)
{
    char **result = NULL;

    if (str == NULL)
        return NULL;
    result = str_to_word_array(str, " ");
    return result;
}
