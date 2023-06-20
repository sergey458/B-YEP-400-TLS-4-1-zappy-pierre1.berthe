/*
** EPITECH PROJECT, 2023
** PPO
** File description:
** PPO
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

namespace ZappyGui
{
    int error_handling_ppo(std::vector<std::string> args)
    {
        if (args.size() != 4)
            return 84;
        if (isStringPosInt(args[0]) == false)
            return 84;
        if (isStringPosInt(args[1]) == false)
            return 84;
        if (isStringPosInt(args[2]) == false)
            return 84;
        if (isStringPosInt(args[3]) == false)
            return 84;
        return 0;
    }

    int Graphic::set_ppo(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_ppo(words) == 84)
            return 84;

        int number = stoi(words[0]);
        int xTile = stoi(words[1]);
        int yTile = stoi(words[2]);
        int orientation = stoi(words[3]);

        change_trantor_orientation(number, orientation);
        this->move_trantor(number, xTile, yTile);
        return 0;
    }
}
