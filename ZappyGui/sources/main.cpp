/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** main
*/

#include "raylib.h"
#include "window.hpp"

int main(void)
{
    window window(800, 450, "Zappy");

    InitWindow(window.screenWidth, window.screenHeight, window.title);

    while (!WindowShouldClose())
    {
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText("Congrats! You created your first window!", 190, 200, 20, LIGHTGRAY);
        EndDrawing();
    }

    return 0;
}