/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pfk
*/

#include "graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    int Graphic::command_pfk(std::string args, TransmissionDesc &server_data)
    {
        if (isStringPosInt(args) == false) {
            std::cerr << "Error: pfk: bad arguments" << std::endl;
            return 0;
        }
        this->dep_pfk(std::stoi(args));
        return 0;
    }

    // The trantor nb is laying an egg
    void Graphic::dep_pfk(int nb)
    {
        //Create an egg of the same
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == nb) {
                this->change_trantor_status(nb, LAYING);
            }
        }
    }
}
