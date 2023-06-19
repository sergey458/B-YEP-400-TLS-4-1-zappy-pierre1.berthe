/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** edi
*/

#include "gui_struct.hpp"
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

// Death of an egg
void gui_struct::dep_edi(int egg_nb)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == egg_nb) {
            trantor->is_alive = false;
        }
    }
}

void gui_struct::command_edi(std::string args)
{
    if (is_int(args) == false) {
        std::cerr << "Error: edi: bad arguments" << std::endl;
        return;
    }

    this->dep_edi(std::stoi(args));
}
