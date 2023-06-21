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
        if (args.size() != 2)
            return 84;
        if (isStringPosInt(args[1]) == false)
            return 84;
        return 0;
    }

    int Graphic::set_pbc(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_pbc(words, server_data) == 84)
            return 84;

        int number = stoi(words[0]);
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == number) {
                change_trantor_status(number, BROADCAST);
                trantor->isBroadcast = true;
            }
        }
        return 0;
    }
}
