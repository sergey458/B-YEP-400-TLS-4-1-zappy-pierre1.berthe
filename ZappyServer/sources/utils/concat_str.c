/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** utils: concat_str
*/

#include <stdlib.h>
#include <string.h>

/** @brief Concatenates two strings on the first one.
* The first string is freed and replaced by the concatenation of the two.
* @param str_origin The address of the string that will be modified
* @param str_append The string to append to str1
* @return int 0 if success, 84 if error
*/
int concat_str(char **str_origin, const char *str_append)
{
    char *result = NULL;

    if (str_origin == NULL || *str_origin == NULL || str_append == NULL)
        return 84;
    strlen(*str_origin);
    strlen(str_append);
    result = malloc(strlen(*str_origin) + strlen(str_append) + 1);
    if (result == NULL)
        return 84;
    strcpy(result, *str_origin);
    strcat(result, str_append);
    free(*str_origin);
    *str_origin = result;
    return 0;
}
