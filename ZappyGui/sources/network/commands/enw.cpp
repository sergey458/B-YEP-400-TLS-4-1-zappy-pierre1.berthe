/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** enw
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

// The trantor laid an egg 
void gui_struct::dep_enw(int egg_nb, int nb, int x, int y)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            this->create_trantor(x, y, trantor->team_name, trantor->team_color, egg_nb, NO_ORIENTATION, 1);
            this->change_trantor_status(nb, BASIC);
            this->change_trantor_status(egg_nb, EGG);
        }
    }
}

void gui_struct::command_enw(std::string args)
{
    std::vector<std::string> words = stringToWords(args);

    if (words.size() != 4) {
        std::cerr << "Error: enw: bad arguments" << std::endl;
        return;
    }
    if (is_int(words[0]) == false || is_int(words[1]) == false || is_int(words[2]) == false || is_int(words[3]) == false) {
        std::cerr << "Error: enw: bad arguments" << std::endl;
        return;
    }
    this->dep_enw(std::stoi(words[0]), std::stoi(words[1]), std::stoi(words[2]), std::stoi(words[3]));
}
