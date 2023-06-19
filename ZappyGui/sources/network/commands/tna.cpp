/*
** EPITECH PROJECT, 2023
** TNA
** File description:
** TNA
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

namespace ZappyGui
{
    int error_handling_tna(std::vector<std::string> args)
    {
        if (args.size() != 2)
            return 84;
        if (args[0] != "tna")
            return 84;
        return 0;
    }

    int Graphic::set_tna(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);
        int lock = 0;

        if (error_handling_tna(words) == 84)
            return 84;
        if (blue_team_name == "") {
            blue_team_name = words[1];
            lock = 1;
        }
        if (red_team_name == "" & lock == 0) {
            red_team_name = words[1];
            lock = 1;
        }
        if (lightgray_team_name == "" && lock == 0) {
            lightgray_team_name = words[1];
            lock = 1;
        }
        if (yellow_team_name == "" && lock == 0) {
            yellow_team_name = words[1];
            lock = 1;
        }
        return 0;
    }
}
