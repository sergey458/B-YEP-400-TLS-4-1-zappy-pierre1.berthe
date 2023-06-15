/*
** EPITECH PROJECT, 2023
** PEX
** File description:
** PEX
*/
#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

int error_handling_pex(std::vector<std::string> args)
{
    if (args.size() != 2)
        return 84;
    if (args[0] != "pex")
        return 84;
    if (isStringPosInt(args[1]) == false)
        return 84;
    return 0;
}

int gui_struct::set_pex(std::string args)
{
    return 0;
}
