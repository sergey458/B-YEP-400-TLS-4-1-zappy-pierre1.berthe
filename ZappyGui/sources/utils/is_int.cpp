/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** is_int
*/

int is_int(char const *str)
{
    while (*str != '\0') {
        if (*str < '0' || *str > '9')
            return 0;
        str++;
    }
    return 1;
}
