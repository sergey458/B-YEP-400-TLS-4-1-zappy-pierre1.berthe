/*
** EPITECH PROJECT, 2023
** PIC
** File description:
** PIC
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

namespace ZappyGui
{
    int error_handling_pic(std::vector<std::string> args)
    {
        if (args.size() < 3)
            return 84;
        if (args[0] != "pic")
            return 84;
        if (isStringPosInt(args[1]) == false)
            return 84;
        if (isStringPosInt(args[2]) == false)
            return 84;
        if (isStringPosInt(args[3]) == false)
            return 84;
        return 0;
    }

    int Graphic::set_pic(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_pic(words) == 84)
            return 84;

        int xTile = stoi(words[1]);
        int yTile = stoi(words[2]);
        int lvlTrantor = stoi(words[3]);

        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->level == lvlTrantor && trantor->x == xTile && trantor->y == yTile) {
                change_trantor_status(trantor->number, INCANTATION);
            }
        }
        return 0;
    }
}
