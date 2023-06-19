/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** window
*/

#include "window.hpp"

namespace Zappy_gui
{
    Window::Window(int screenWidth, int screenHeight, const char *title)
    {
        this->screenWidth = screenWidth;
        this->screenHeight = screenHeight;
        this->title = title;
    }

    Window::~Window()
    {
        CloseWindow();
    }

    void Window::init(int screenWidth, int screenHeight, const char *title)
    {
        InitWindow(screenWidth, screenHeight, title);
        std::cout << "Window initialized" << std::endl;
    }

    void Window::StartDrawing()
    {
        BeginDrawing();
    }

    void Window::StopDrawing()
    {
        EndDrawing();
    }
}