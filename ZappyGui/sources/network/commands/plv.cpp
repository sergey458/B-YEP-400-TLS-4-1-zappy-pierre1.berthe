/*
** EPITECH PROJECT, 2023
** PLV
** File description:
** PLV
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

namespace ZappyGui
{
    int error_handling_plv(std::vector<std::string> args)
    {
        if (args.size() != 3)
            return 84;
        if (args[0] != "plv")
            return 84;
        if (isStringPosInt(args[1]) == false)
            return 84;
        if (isStringPosInt(args[2]) == false)
            return 84;
        return 0;
    }

    int Graphic::set_plv(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_plv(words) == 84)
            return 84;

        int number = stoi(words[1]);
        int level = stoi(words[2]);

        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == number) {
                trantor->level = level;
            }
        }
        return 0;
    }
}
