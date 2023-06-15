/*
** EPITECH PROJECT, 2023
** PNW
** File description:
** PNW
*/
#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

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

int gui_struct::set_pnw(std::string args)
{
    return 0;
}
