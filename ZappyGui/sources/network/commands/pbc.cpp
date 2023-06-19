/*
** EPITECH PROJECT, 2023
** PBC
** File description:
** PBC
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

namespace ZappyGui
{
    int error_handling_pbc(std::vector<std::string> args, TransmissionDesc &server_data)
    {
        if (args.size() != 3)
            return 84;
        if (args[0] != "pbc")
            return 84;
        if (isStringPosInt(args[1]) == false)
            return 84;
        return 0;
    }

    int Graphic::set_pbc(std::string args, TransmissionDesc &server_data)
    {
        
        return 0;
    }
}
