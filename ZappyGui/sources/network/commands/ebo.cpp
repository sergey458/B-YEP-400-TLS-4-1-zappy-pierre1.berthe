/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** ebo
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

// Player connected to egg
// So it's now a trantor ? or still egg status ?
void gui_struct::dep_ebo(int egg_nb)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == egg_nb) {
            this->change_trantor_status(egg_nb, BASIC);
        }
    }
}

void gui_struct::command_ebo(std::string args)
{
    if (is_int(args) == false) {
        std::cerr << "Error: ebo: bad arguments" << std::endl;
        return;
    }

    this->dep_ebo(std::stoi(args));
}
