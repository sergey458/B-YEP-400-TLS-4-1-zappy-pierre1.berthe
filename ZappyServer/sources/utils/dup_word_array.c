/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** dup_word_array
*/

#include <stdlib.h>
#include <string.h>

char **dup_word_array(char **array)
{
    int size = 0;
    char **new_array = NULL;

    if (array == NULL)
        return NULL;
    for (; array[size] != NULL; size++);
    new_array = malloc(sizeof(char *) * (size + 1));
    if (new_array == NULL)
        return NULL;
    for (int i = 0; array[i] != NULL; i++) {
        new_array[i] = strdup(array[i]);
    }
    new_array[size] = NULL;
    return new_array;
}
