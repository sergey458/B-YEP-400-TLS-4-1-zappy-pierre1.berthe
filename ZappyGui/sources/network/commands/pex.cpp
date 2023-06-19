/*
** EPITECH PROJECT, 2023
** PEX
** File description:
** PEX
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/gui_struct_define.hpp"

namespace ZappyGui
{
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

    int Graphic::set_pex(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_pex(words) == 84)
            return 84;

        int number = stoi(words[1]);
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == number) {
                change_trantor_status(number, EXPULTION);
            }
        }
        return 0;
    }
}
