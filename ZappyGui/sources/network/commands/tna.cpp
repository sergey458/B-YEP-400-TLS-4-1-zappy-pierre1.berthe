/*
** EPITECH PROJECT, 2023
** TNA
** File description:
** TNA
*/
#include "../../../includes/server_param_stocker.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include <iostream>


int error_handling_tna(std::vector<std::string> args)
{
    if (args.size() != 2)
        return 84;
    if (args[0] != "tna")
        return 84;
    return 0;
}

int server_parameters::set_tna(std::string args)
{
    std::vector<std::string> words = stringToWords(args);

    if (error_handling_tna(words) == 84)
        return 84;
    this->tna.push_back(words[1]);
    return 0;
}
