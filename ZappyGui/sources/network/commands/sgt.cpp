/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sgt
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

// Time unit request ??
void gui_struct::dep_sgt(int time_unit)
{
    this->time_unit = time_unit;
}

void gui_struct::command_sgt(std::string args)
{
    if (is_int(args) == false) {
        std::cerr << "Error: sgt: bad arguments" << std::endl;
        return;
    }

    this->dep_sgt(std::stoi(args));
}
