/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** text
*/

#ifndef TEXT_HPP_
#define TEXT_HPP_

#include <iostream>
#include <raylib.h>
#include <string>

namespace Zappy_gui
{
    class Text {
        public:
            Text(std::string text);
            ~Text();
            void write(std::string text, int x, int y, int fontSize, Color color);
        private:
        protected:

    };
}

#endif /* !TEXT_HPP_ */
