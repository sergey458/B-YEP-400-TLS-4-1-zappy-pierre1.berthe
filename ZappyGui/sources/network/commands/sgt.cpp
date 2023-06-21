/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sgt
*/

#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    // Time unit request ??
    void Graphic::dep_sgt(int time_unit)
    {
        this->time_unit = time_unit;
    }

    int Graphic::command_sgt(std::string args, TransmissionDesc &server_data)
    {
        if (isStringPosInt(args) == false) {
            std::cerr << "Error: sgt: bad arguments" << std::endl;
            return 0;
        }

        this->dep_sgt(std::stoi(args));
        return 0;
    }
}
