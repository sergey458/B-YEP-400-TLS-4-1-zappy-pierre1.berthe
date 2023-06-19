/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pfk
*/

#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"

void gui_struct::command_pfk(std::string args)
{
    if (isStringPosInt(args) == false) {
        std::cerr << "Error: pfk: bad arguments" << std::endl;
        return;
    }
    this->dep_pfk(std::stoi(args));
}

// The trantor nb is laying an egg
void gui_struct::dep_pfk(int nb)
{
    //Create an egg of the same
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            this->change_trantor_status(nb, LAYING);
        }
    }
}
