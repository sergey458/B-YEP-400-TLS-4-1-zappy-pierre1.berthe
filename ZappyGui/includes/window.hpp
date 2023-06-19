/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** window
*/

#ifndef WINDOW_HPP_
#define WINDOW_HPP_

#include <raylib.h>
#include <iostream>

namespace Zappy_gui
{
    class Window {
        public:
            int screenWidth;
            int screenHeight;
            const char *title;
            Window(int screenWidth, int screenHeight, const char *title);
            ~Window();
            void init(int screenWidth, int screenHeight, const char *title);
            void StartDrawing();
            void StopDrawing();
        private:
        protected:

    };
}

#endif /* !WINDOW_HPP_ */
