/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** ebo
*/

#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    // Player connected to egg
    // So it's now a trantor ? or still egg status ?
    void Graphic::dep_ebo(int egg_nb)
    {
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == egg_nb) {
                this->change_trantor_status(egg_nb, BASIC);
            }
        }
    }

    int Graphic::command_ebo(std::string args, TransmissionDesc &server_data)
    {
        if (isStringPosInt(args) == false) {
            std::cerr << "Error: ebo: bad arguments" << std::endl;
            return 0;
        }

        this->dep_ebo(std::stoi(args));
        return 0;
    }
}
