/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pie
*/

#include "graphic.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    int error_handling_pie(std::vector<std::string> words)
    {
        if (words.size() != 3) {
            std::cerr << "Error: pie: bad arguments" << std::endl;
            return (ERROR);
        }
        if (isStringPosInt(words[0]) == false || isStringPosInt(words[1]) == false || isStringPosInt(words[2]) == false) {
            std::cerr << "Error: pie: bad arguments" << std::endl;
            return (ERROR);
        }
        if (std::stoi(words[0]) < 0) {
            std::cerr << "Error: pie: bad arguments" << std::endl;
            return (ERROR);
        }
        if (std::stoi(words[1]) < 0) {
            std::cerr << "Error: pie: bad arguments" << std::endl;
            return (ERROR);
        }
        if (std::stoi(words[2]) == -1 || std::stoi(words[2]) > 8) {
            std::cerr << "Error: pie: bad arguments" << std::endl;
            return (ERROR);
        }
        return (SUCCESS);
    }

    void Graphic::dep_pie(int x, int y, int result)
    {
        //iterate through each trantor
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            //if the trantor is on the case
            if (trantor->x == x && trantor->y == y && trantor->level == result - 1) {
                trantor->level = result;
                trantor->status.cubeColor = BASIC;
            }
        }
    }

    // Parse args per space and call dep_pie
    int Graphic::command_pie(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_pie(words) == ERROR)
            return 0;

        int x = std::stoi(words[0]);
        int y = std::stoi(words[1]);
        int result = std::stoi(words[2]);
        return 0;
    }
}
