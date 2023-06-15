/*
** EPITECH PROJECT, 2023
** PBC
** File description:
** PBC
*/
#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

int error_handling_pbc(std::vector<std::string> args)
{
    if (args.size() != 3)
        return 84;
    if (args[0] != "pbc")
        return 84;
    if (isStringPosInt(args[1]) == false)
        return 84;
    return 0;
}

int gui_struct::set_pbc(std::string args)
{
    
    return 0;
}
