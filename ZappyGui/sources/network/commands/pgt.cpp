/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pgt
*/

#include "../../../includes/gui_struct.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"


int error_handling_pgt(std::vector<std::string> words)
{
    if (words.size() != 2) {
        std::cerr << "Error: pgt: bad arguments" << std::endl;
        return (ERROR);
    }
    if (isStringPosInt(words[0]) == false || isStringPosInt(words[1]) == false) {
        std::cerr << "Error: pgt: bad arguments" << std::endl;
        return (ERROR);
    }
    if (std::stoi(words[0]) < 0) {
        std::cerr << "Error: pgt: bad arguments" << std::endl;
        return (ERROR);
    }
    if (std::stoi(words[1]) == -1 || std::stoi(words[1]) > 8) {
        std::cerr << "Error: pgt: bad arguments" << std::endl;
        return (ERROR);
    }
    return (SUCCESS);
}

// The trantor nb is picking up an item
void gui_struct::dep_pgt(int nb, int item_type) 
{
    for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
        if (trantor->number == nb) {
            this->delete_item(trantor->x, trantor->y, this->item_type_int_to_color(item_type));
        }
    }
}

void gui_struct::command_pgt(std::string args)
{
    std::vector<std::string> words = stringToWords(args);

    if (error_handling_pgt(words) == ERROR)
        return;

    this->dep_pgt(std::stoi(words[0]), std::stoi(words[1]));
}
