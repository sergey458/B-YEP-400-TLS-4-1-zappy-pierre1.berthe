/*
** EPITECH PROJECT, 2023
** TNA
** File description:
** TNA
*/
#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"

int error_handling_tna(std::vector<std::string> args)
{
    if (args.size() != 2)
        return 84;
    if (args[0] != "tna")
        return 84;
    return 0;
}

int gui_struct::set_tna(std::string args)
{
    return 0;
}
