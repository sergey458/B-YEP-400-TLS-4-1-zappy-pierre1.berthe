/*
** EPITECH PROJECT, 2023
** msz X Y
** File description:
** msz X Y
*/
#include "../../../includes/server_param_stocker.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include <iostream>


int error_handling_msz(std::vector<std::string> args)
{
    if (args.size() != 3)
        return 84;
    if (args[0] != "msz")
        return 84;
    if (isStringPosInt(args[1]) == false)
        return 84;
    if (isStringPosInt(args[2]) == false)
        return 84;
    return 0;
}

int server_parameters::set_msz(std::string args)
{
    std::vector<std::string> words = stringToWords(args);

    if (error_handling_msz(words) == 84)
        return 84;
    this->msz.first = stoi(words[1]);
    this->msz.second = stoi(words[2]);
    return 0;
}
