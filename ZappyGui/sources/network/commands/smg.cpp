/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** smg
*/

#include "../../../includes/graphic.hpp"
#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    // Not handled by the GUI
    // Message to display
    int Graphic::command_smg(std::string message, TransmissionDesc &server_data)
    {
        text_message new_text = {message, MESSAGE_DISPLAY_TIME};
        this->text_to_draw.push_back(new_text);
        return 0;
    }
}