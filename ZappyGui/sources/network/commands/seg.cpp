/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** seg
*/

#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    int Graphic::command_seg(std::string args, TransmissionDesc &server_data)
    {
        (void)args;
        this->is_end = true;
        return 0;
    }
}
