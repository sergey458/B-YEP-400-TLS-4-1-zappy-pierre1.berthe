/*
** EPITECH PROJECT, 2023
** PNW
** File description:
** PNW
*/
#include "../../../includes/server_param_stocker.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include <iostream>


int error_handling_pnw(std::vector<std::string> args)
{
    if (args.size() != 7)
        return 84;
    if (args[0] != "pnw")
        return 84;
    if (isStringPosInt(args[1]) == false)
        return 84;
    if (isStringPosInt(args[2]) == false)
        return 84;
    if (isStringPosInt(args[3]) == false)
        return 84;
    if (isStringPosInt(args[4]) == false)
        return 84;
    if (isStringPosInt(args[5]) == false)
        return 84;
    return 0;
}

int server_parameters::set_pnw(std::string args)
{
    std::vector<std::string> words = stringToWords(args);

    if (error_handling_pnw(words) == 84)
        return 84;
    std::get<0>(this->pnw.first) = stoi(words[1]);
    std::get<1>(this->pnw.first) = stoi(words[2]);
    std::get<2>(this->pnw.first) = stoi(words[3]);
    std::get<0>(this->pnw.second) = stoi(words[4]);
    std::get<1>(this->pnw.second) = stoi(words[5]);
    std::get<2>(this->pnw.second) = words[6];
    return 0;
}
