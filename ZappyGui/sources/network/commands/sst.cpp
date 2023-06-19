/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sst
*/

#include "../../../includes/gui_struct.hpp"
#include "../../../includes/isStringPosInt.hpp"


// Time unit change ???
void gui_struct::dep_sst(int time_unit)
{
    this->time_unit = time_unit;
}

void gui_struct::command_sst(std::string args)
{
    if (isStringPosInt(args) == false) {
        std::cerr << "Error: sst: bad arguments" << std::endl;
        return;
    }

    this->dep_sst(std::stoi(args));
}
