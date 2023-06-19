/*
** EPITECH PROJECT, 2023
** BCT
** File description:
** BCT
*/
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "../../../includes/stringToWords.hpp"

namespace ZappyGui
{
    int error_handling_bct(std::vector<std::string> args)
    {
        if (args.size() != 10)
            return 84;
        if (args[0] != "bct")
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
        if (isStringPosInt(args[6]) == false)
            return 84;
        if (isStringPosInt(args[7]) == false)
            return 84;
        if (isStringPosInt(args[8]) == false)
            return 84;
        if (isStringPosInt(args[9]) == false)
            return 84;
        return 0;
    }

    int Graphic::set_bct(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_bct(words) == 84)
            return 84;

        int xTile = stoi(words[1]);
        int yTile = stoi(words[2]);

        int nbFood1 = count_item_on_case(xTile, yTile, FOOD);
        int nbLinemate1 = count_item_on_case(xTile, yTile, LINEMATE);
        int nbDeraumere1 = count_item_on_case(xTile, yTile, DERAUMERE);
        int nbSibur1 = count_item_on_case(xTile, yTile, SIBUR);
        int nbMendiane1 = count_item_on_case(xTile, yTile, MENDIANE);
        int nbPhiras1 = count_item_on_case(xTile, yTile, PHIRAS);
        int nbThystame1 = count_item_on_case(xTile, yTile, THYSTAME);

        int nbFood2 = stoi(words[3]);
        int nbLinemate2 = stoi(words[4]);
        int nbDeraumere2 = stoi(words[5]);
        int nbSibur2 = stoi(words[6]);
        int nbMendiane2 = stoi(words[7]);
        int nbPhiras2 = stoi(words[8]);
        int nbThystame2 = stoi(words[9]);

        for (; nbFood1 < nbFood2; nbFood1++)
            create_item(xTile, yTile, FOOD);
        for (; nbLinemate1 < nbLinemate2; nbLinemate1++)
            create_item(xTile, yTile, LINEMATE);
        for (; nbDeraumere1 < nbDeraumere2; nbDeraumere1++)
            create_item(xTile, yTile, DERAUMERE);
        for (; nbSibur1 < nbSibur2; nbSibur1++)
            create_item(xTile, yTile, SIBUR);
        for (; nbMendiane1 < nbMendiane2; nbMendiane1++)
            create_item(xTile, yTile, MENDIANE);
        for (; nbPhiras1 < nbPhiras2; nbPhiras1++)
            create_item(xTile, yTile, PHIRAS);
        for (; nbThystame1 < nbThystame2; nbThystame1++)
            create_item(xTile, yTile, THYSTAME);

        for (; nbFood1 > nbFood2; nbFood1--)
            delete_item(xTile, yTile, FOOD);
        for (; nbLinemate1 > nbLinemate2; nbLinemate1--)
            delete_item(xTile, yTile, LINEMATE);
        for (; nbDeraumere1 > nbDeraumere2; nbDeraumere1--)
            delete_item(xTile, yTile, DERAUMERE);
        for (; nbSibur1 > nbSibur2; nbSibur1--)
            delete_item(xTile, yTile, SIBUR);
        for (; nbMendiane1 > nbMendiane2; nbMendiane1--)
            delete_item(xTile, yTile, MENDIANE);
        for (; nbPhiras1 > nbPhiras2; nbPhiras1--)
            delete_item(xTile, yTile, PHIRAS);
        for (; nbThystame1 > nbThystame2; nbThystame1--)
            delete_item(xTile, yTile, THYSTAME);
        return 0;
    }
}
