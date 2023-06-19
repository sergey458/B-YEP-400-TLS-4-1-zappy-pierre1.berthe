/*
** EPITECH PROJECT, 2023
** PIN
** File description:
** PIN
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

namespace ZappyGui
{
    int error_handling_pin(std::vector<std::string> args)
    {
        if (args.size() != 11)
            return 84;
        if (args[0] != "pin")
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
        if (isStringPosInt(args[10]) == false)
            return 84;
        return 0;
    }

    int Graphic::set_pin(std::string args, TransmissionDesc &server_data)
    {
        return 0;
    }
}
