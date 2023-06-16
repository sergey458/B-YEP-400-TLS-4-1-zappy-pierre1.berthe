/*
** EPITECH PROJECT, 2023
** PNW
** File description:
** PNW
*/
#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

int error_handling_pnw(std::vector<std::string> args)
{
    if (args.size() != 7)
        return 84;
    if (args[0] != "pnw")
        return 84;
    if (isStringPosInt(args[1]) == false)
        return 84;
    if (isStringPosInt(args[2]) == false)
        return 84;
    if (isStringPosInt(args[3]) == false)
        return 84;
    if (isStringPosInt(args[4]) == false)
        return 84;
    if (isStringPosInt(args[5]) == false)
        return 84;
    return 0;
}

int gui_struct::set_pnw(std::string args)
{
    std::vector<std::string> words = stringToWords(args);
    std::pair<std::pair<int, int>, std::vector<int>> bct1;

    if (error_handling_pnw(words) == 84)
        return 84;

    int number = stoi(words[1]);
    int xTile = stoi(words[2]);
    int yTile = stoi(words[3]);
    int orientation = stoi(words[4]);
    int level = stoi(words[5]);
    std::string teamName = words[6];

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
