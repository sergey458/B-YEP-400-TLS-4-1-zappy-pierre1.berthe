/*
** EPITECH PROJECT, 2023
** BCT
** File description:
** BCT
*/
#include "../../../includes/server_param_stocker.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include <iostream>


int error_handling_bct(std::vector<std::string> args)
{
    if (args.size() != 10)
        return 84;
    if (args[0] != "bct")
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
    if (isStringPosInt(args[6]) == false)
        return 84;
    if (isStringPosInt(args[7]) == false)
        return 84;
    if (isStringPosInt(args[8]) == false)
        return 84;
    if (isStringPosInt(args[9]) == false)
        return 84;
    return 0;
}

int server_parameters::set_bct(std::string args)
{
    std::vector<std::string> words = stringToWords(args);
    std::pair<std::pair<int, int>, std::vector<int>> bct1;

    if (error_handling_bct(words) == 84)
        return 84;
    
    bct1.first.first = stoi(words[1]);
    bct1.first.second = stoi(words[2]);
    bct1.second.push_back(stoi(words[3]));
    bct1.second.push_back(stoi(words[4]));
    bct1.second.push_back(stoi(words[5]));
    bct1.second.push_back(stoi(words[6]));
    bct1.second.push_back(stoi(words[7]));
    bct1.second.push_back(stoi(words[8]));
    bct1.second.push_back(stoi(words[9]));
    this->bct.push_back(bct1);
    return 0;
}
