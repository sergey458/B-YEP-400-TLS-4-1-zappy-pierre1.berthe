/*
** EPITECH PROJECT, 2023
** myteams
** File description:
** parse_quotes
*/

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <vector>
#include <string>

static void add_word(std::vector<std::string> &result, const std::string str, int &i)
{
    int j = i + 1;

    for (; str[j] != '\"'; j++);
    result.push_back(str.substr(i + 1, j - i - 1));
    i = j;
}

int even_quotes(const std::string str)
{
    int n = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\"')
            n++;
    }
    return n % 2 == 0;
}

std::vector<std::string> parse_quotes(const std::string str)
{
    std::vector<std::string> result;

    if (!even_quotes(str))
        return result;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\"') {
            add_word(result, str, i);
        }
    }
    return result;
}
