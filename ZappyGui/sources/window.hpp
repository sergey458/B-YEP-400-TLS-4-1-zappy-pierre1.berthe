/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** window
*/

#ifndef WINDOW_HPP_
#define WINDOW_HPP_

#include <raylib.h>

class window {
    public:
        int screenWidth;
        int screenHeight;
        const char *title;
        window(int screenWidth, int screenHeight, const char *title);
        ~window();
    private:
    protected:

    void InitWindow(int screenWidth, int screenHeight, const char *title);
};


#endif /* !WINDOW_HPP_ */
