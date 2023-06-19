/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pie
*/

#include "gui_struct.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"


bool is_int(std::string str)
{
    for (int i = 0; i < str.size(); i++) {
        if (i == 0 && str[i] == '-')
            continue;
        if (str[i] < '0' || str[i] > '9')
            return (false);
    }
    return (true);
}

int error_handling_pie(std::vector<std::string> words)
{
    if (words.size() != 3) {
        std::cerr << "Error: pie: bad arguments" << std::endl;
        return (ERROR);
    }
    if (is_int(words[0]) == false || is_int(words[1]) == false || is_int(words[2]) == false) {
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

void gui_struct::dep_pie(int x, int y, int result)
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
void gui_struct::command_pie(std::string args)
{
    std::vector<std::string> words = stringToWords(args);

    if (error_handling_pie(words) == ERROR)
        return;

    int x = std::stoi(words[0]);
    int y = std::stoi(words[1]);
    int result = std::stoi(words[2]);
}
