/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sgt
*/

#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"


// Time unit request ??
void gui_struct::dep_sgt(int time_unit)
{
    this->time_unit = time_unit;
}

void gui_struct::command_sgt(std::string args)
{
    if (isStringPosInt(args) == false) {
        std::cerr << "Error: sgt: bad arguments" << std::endl;
        return;
    }

    this->dep_sgt(std::stoi(args));
}
