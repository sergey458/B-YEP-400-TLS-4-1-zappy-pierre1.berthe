/*
** EPITECH PROJECT, 2023
** MSZ
** File description:
** MSZ
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

namespace ZappyGui
{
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

    int Graphic::set_msz(std::string args, TransmissionDesc &server_data)
    {
        std::pair<int, int> msz = {-1, -1};
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_msz(words) == 84)
            return 0;
        msz.first = stoi(words[1]);
        msz.second = stoi(words[2]);
        return 0;
    }
}
