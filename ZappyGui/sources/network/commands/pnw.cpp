/*
** EPITECH PROJECT, 2023
** PNW
** File description:
** PNW
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

namespace ZappyGui
{
    int error_handling_pnw(std::vector<std::string> args)
    {
        if (args.size() != 6)
            return 84;
        if (isStringPosInt(args[0]) == false)
            return 84;
        if (isStringPosInt(args[1]) == false)
            return 84;
        if (isStringPosInt(args[2]) == false)
            return 84;
        if (isStringPosInt(args[3]) == false)
            return 84;
        if (isStringPosInt(args[4]) == false)
            return 84;
        return 0;
    }

    int Graphic::set_pnw(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_pnw(words) == 84)
            return 84;

        int number = stoi(words[0]);
        int xTile = stoi(words[1]);
        int yTile = stoi(words[2]);
        int orientation = stoi(words[3]);
        int level = stoi(words[4]);
        std::string teamName = words[5];

        if (blue_team_name == teamName && teamName != "")
            create_trantor(xTile, yTile, teamName, TEAM_BLUE, number, orientation, level);
        if (red_team_name == teamName && teamName != "")
            create_trantor(xTile, yTile, teamName, TEAM_RED, number, orientation, level);
        if (lightgray_team_name == teamName && teamName != "")
            create_trantor(xTile, yTile, teamName, TEAM_LIGHTGRAY, number, orientation, level);
        if (yellow_team_name == teamName && teamName != "")
            create_trantor(xTile, yTile, teamName, TEAM_YELLOW, number, orientation, level);
        return 0;
    }
}
