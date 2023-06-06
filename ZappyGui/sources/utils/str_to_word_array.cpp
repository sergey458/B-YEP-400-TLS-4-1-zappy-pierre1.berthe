/*
** EPITECH PROJECT, 2023
** myteams
** File description:
** str_to_word_array
*/

#include <string>
#include <vector>
#include <sstream>

std::vector<std::string> str_to_word_array(std::string str, char delim)
{
    std::vector<std::string> result;
    std::stringstream ss(str);
    std::string token;

    while (std::getline(ss, token, delim)) {
        result.push_back(token);
    }
    return result;
}
