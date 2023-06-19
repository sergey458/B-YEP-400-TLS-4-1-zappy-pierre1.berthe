/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pdr
*/

#include "gui_struct.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include <string>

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

int error_handling_pdr(std::vector<std::string> words)
{
    if (words.size() != 2) {
        std::cerr << "Error: pdr: bad arguments" << std::endl;
        return (ERROR);
    }
    if (is_int(words[0]) == false || is_int(words[1]) == false) {
        std::cerr << "Error: pdr: bad arguments" << std::endl;
        return (ERROR);
    }
    if (std::stoi(words[0]) < 0) {
        std::cerr << "Error: pdr: bad arguments" << std::endl;
        return (ERROR);
    }
    if (std::stoi(words[1]) < 0 || std::stoi(words[1]) > 6) {
        std::cerr << "Error: pdr: bad arguments" << std::endl;
        return (ERROR);
    }
    return (SUCCESS);
}

void gui_struct::dep_pdr(int nb, int item_type)
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            this->create_item(trantor->x, trantor->y, this->item_type_int_to_color(item_type));
        }
    }
}

// The trantor nb is dropping an item
void gui_struct::command_pdr(std::string args)
{
    std::vector<std::string> words = stringToWords(args);

    if (error_handling_pdr(words) == ERROR)
        return;
    this->dep_pdr(std::stoi(words[0]), std::stoi(words[1]));
}
