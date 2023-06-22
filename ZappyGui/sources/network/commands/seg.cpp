/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** seg
*/

#include <iostream>
#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    int Graphic::command_seg(__attribute__ ((unused)) std::string args, TransmissionDesc &server_data)
    {
        this->is_end = true;
        std::cout << "end of game" << std::endl;
        std::cout << "team " << args << " won" << std::endl;
        return 0;
    }
}
