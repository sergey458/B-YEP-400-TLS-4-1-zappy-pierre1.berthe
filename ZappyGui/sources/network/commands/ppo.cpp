/*
** EPITECH PROJECT, 2023
** PPO
** File description:
** PPO
*/
#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

int error_handling_ppo(std::vector<std::string> args)
{
    if (args.size() != 5)
        return 84;
    if (args[0] != "ppo")
        return 84;
    if (isStringPosInt(args[1]) == false)
        return 84;
    if (isStringPosInt(args[2]) == false)
        return 84;
    if (isStringPosInt(args[3]) == false)
        return 84;
    if (isStringPosInt(args[4]) == false)
        return 84;
    return 0;
}

int gui_struct::set_ppo(std::string args)
{
    return 0;
}
