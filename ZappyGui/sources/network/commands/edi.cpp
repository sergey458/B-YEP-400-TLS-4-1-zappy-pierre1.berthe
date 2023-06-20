/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** edi
*/

#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    // Death of an egg
    void Graphic::dep_edi(int egg_nb)
    {
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == egg_nb) {
                trantor->is_alive = false;
            }
        }
    }

    int Graphic::command_edi(std::string args, TransmissionDesc &server_data)
    {
        if (isStringPosInt(args) == false) {
            std::cerr << "Error: edi: bad arguments" << std::endl;
            return 0;
        }

        this->dep_edi(std::stoi(args));
        return 0;
    }
}
