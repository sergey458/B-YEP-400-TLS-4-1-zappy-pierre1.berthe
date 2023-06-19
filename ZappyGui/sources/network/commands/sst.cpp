/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sst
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

// Time unit change ???
void gui_struct::dep_sst(int time_unit)
{
    this->time_unit = time_unit;
}

void gui_struct::command_sst(std::string args)
{
    if (is_int(args) == false) {
        std::cerr << "Error: sst: bad arguments" << std::endl;
        return;
    }

    this->dep_sst(std::stoi(args));
}
