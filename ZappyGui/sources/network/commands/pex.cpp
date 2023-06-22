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
#include "client_network.hpp"

namespace ZappyGui
{
    int error_handling_pex(std::vector<std::string> args)
    {
        if (args.size() != 1)
            return 84;
        if (isStringPosInt(args[0]) == false)
            return 84;
        return 0;
    }

    int Graphic::set_pex(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_pex(words) == 84)
            return 84;

        int number = stoi(words[0]);
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == number) {
                change_trantor_status(number, EXPULTION);
            }
        }
        for (auto trantor : this->trantors) {
            if (trantor.x == this->trantors[number].x && trantor.y == this->trantors[number].y) {
                if (trantor.is_alive == true) {
                    ClientNetwork::add_output(server_data, "ppo " + std::to_string(trantor.number) + "\n");
                    std::cout << "send [ppo " + std::to_string(trantor.number) + "]\n";
                }
            }
        }
        return 0;
    }
}
