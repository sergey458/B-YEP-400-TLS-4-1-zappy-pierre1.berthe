/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sst
*/

#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    // Time unit change ???
    void Graphic::dep_sst(int time_unit)
    {
        this->time_unit = time_unit;
    }

    int Graphic::command_sst(std::string args, TransmissionDesc &server_data)
    {
        if (isStringPosInt(args) == false) {
            std::cerr << "Error: sst: bad arguments" << std::endl;
            return 0;
        }

        this->dep_sst(std::stoi(args));
        return 0;
    }
}
