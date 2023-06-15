/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** text
*/

#include "text.hpp"

namespace Zappy_gui
{
    Text::Text(std::string text)
    {
    }

    Text::~Text()
    {
    }

    void Text::write(std::string text, int x, int y, int fontSize, Color color)
    {
        DrawText(text.c_str(), x, y, fontSize, color);
    }
}