/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pdi
*/

#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    // The trantor nb is dead
    void Graphic::dep_pdi(int nb)
    {
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == nb) {
                trantor->is_alive = false;
            }
        }
    }

    int Graphic::command_pdi(std::string args, TransmissionDesc &server_data)
    {
        if (isStringPosInt(args) == false) {
            std::cerr << "Error: pdi: bad arguments" << std::endl;
            return 0;
        }

        this->dep_pdi(std::stoi(args));
        return 0;
    }
}
