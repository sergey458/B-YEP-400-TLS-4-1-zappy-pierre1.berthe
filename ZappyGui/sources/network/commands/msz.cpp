/*
** EPITECH PROJECT, 2023
** MSZ
** File description:
** MSZ
*/
#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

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

std::pair<int, int> gui_struct::set_msz(std::string args)
{
    std::pair<int, int> msz = {-1, -1};
    std::vector<std::string> words = stringToWords(args);
    std::pair<std::pair<int, int>, std::vector<int>> bct1;

    if (error_handling_msz(words) == 84)
        return msz;
    msz.first = stoi(words[1]);
    msz.second = stoi(words[2]);
    return msz;
}
