/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** window
*/

#include "window.hpp"

window::window(int screenWidth, int screenHeight, const char *title)
{
    this->screenWidth = screenWidth;
    this->screenHeight = screenHeight;
    this->title = title;
}

window::~window()
{
    CloseWindow();
}

void window::InitWindow(int screenWidth, int screenHeight, const char *title)
{
    InitWindow(screenWidth, screenHeight, title);
}