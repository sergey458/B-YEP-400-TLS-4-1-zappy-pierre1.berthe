/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** pdr
*/

#include "../../../includes/graphic.hpp"
#include "../../../includes/stringToWords.hpp"
#include "../../../includes/isStringPosInt.hpp"
#include "client_network.hpp"
#include <string>

namespace ZappyGui
{
    int error_handling_pdr(std::vector<std::string> words)
    {
        if (words.size() != 2) {
            std::cerr << "Error: pdr: bad arguments" << std::endl;
            return (ERROR);
        }
        if (isStringPosInt(words[0]) == false || isStringPosInt(words[1]) == false) {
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

    void Graphic::dep_pdr(int nb, int item_type)
    {
        for (auto trantor = this->trantors.begin(); trantor != this->trantors.end(); ++trantor) {
            if (trantor->number == nb) {
                this->create_item(trantor->x, trantor->y, this->item_type_int_to_color(item_type));
            }
        }
    }

    // The trantor nb is dropping an item
    int Graphic::command_pdr(std::string args, TransmissionDesc &server_data)
    {
        std::vector<std::string> words = stringToWords(args);

        if (error_handling_pdr(words) == ERROR)
            return 0;
        this->dep_pdr(std::stoi(words[0]), std::stoi(words[1]));

        auto trantor = this->trantors[std::stoi(words[0])];
        ClientNetwork::add_output(server_data, "bct " + std::to_string(trantor.x) + " " + std::to_string(trantor.y) + "\n");
        std::cout << "send [bct " + std::to_string(trantor.x) + " " + std::to_string(trantor.y) + "]\n";
        return 0;
    }
}
