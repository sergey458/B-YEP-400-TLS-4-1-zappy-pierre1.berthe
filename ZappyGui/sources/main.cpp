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
    Zappy_gui::Camera camera(10, 10, 10, 0, 0, 0, 0, 1, 0, 0, 45, 0);

    camera.SetFPS(60);
    window.init(window.screenWidth, window.screenHeight, window.title);
    while (!WindowShouldClose()) {
        camera.MoveCamera();
        camera.CheckForRecentering();
        window.StartDrawing();
        camera.SetBackgroundColor(RAYWHITE);
        camera.InitCamera();

        camera.GridDraw(10, 1.0f);

        camera.Stop3DMode();
        window.StopDrawing();
    }

    return 0;
}