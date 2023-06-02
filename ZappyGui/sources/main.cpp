/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** main
*/

#include "raylib.h"
#include "window.hpp"
#include "text.hpp"

int main(void)
{
    Window window(1300, 800, "Zappy");
    Text text("Hello World");

    window.init(window.screenWidth, window.screenHeight, window.title);
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        text.write("Hello World", 10, 10, 20, RED);
        text.write("Test", 10, 100, 20, BLUE);
        EndDrawing();
    }

    return 0;
}