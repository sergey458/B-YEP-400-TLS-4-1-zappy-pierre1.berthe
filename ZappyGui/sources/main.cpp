/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** main
*/

#include "raylib.h"
#include "window.hpp"
#include "text.hpp"
#include "camera.hpp"

int main(void)
{
    Zappy_gui::Window window(1300, 800, "Zappy");
    Zappy_gui::Text text("Hello World");
    Zappy_gui::Camera camera(0, 10, 10, 0, 0, 0, 0, 1, 0, 0, 45, 0);

    SetTargetFPS(60);  

    window.init(window.screenWidth, window.screenHeight, window.title);
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        camera.InitCamera();


        DrawGrid(10, 1.0f);
        EndMode3D();

        EndDrawing();
    }

    return 0;
}