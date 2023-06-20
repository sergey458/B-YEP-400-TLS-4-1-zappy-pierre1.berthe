/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** enw
*/

#include "../../../includes/graphic.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    // The trantor laid an egg 
    void Graphic::dep_enw(int egg_nb, int nb, int x, int y)
    {
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == nb) {
                this->create_trantor(x, y, trantor->team_name, trantor->team_color, egg_nb, NO_ORIENTATION, 1);
                this->change_trantor_status(nb, BASIC);
                this->change_trantor_status(egg_nb, EGG);
            }
        }
    }

    int Graphic::command_enw(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (words.size() != 4) {
            std::cerr << "Error: enw: bad arguments" << std::endl;
            return 0;
        }
        if (isStringPosInt(words[0]) == false || isStringPosInt(words[1]) == false || isStringPosInt(words[2]) == false || isStringPosInt(words[3]) == false) {
            std::cerr << "Error: enw: bad arguments" << std::endl;
            return 0;
        }
        this->dep_enw(std::stoi(words[0]), std::stoi(words[1]), std::stoi(words[2]), std::stoi(words[3]));
        return 0;
    }
}
