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
#include "cube.hpp"

int main(void)
{
    Zappy_gui::Window window(1300, 800, "Zappy");
    Zappy_gui::Text text("Hello World");
    Zappy_gui::Camera camera(10, 10, 10, 0, 0, 0, 0, 1, 0, 0, 45, 0);
    Zappy_gui::Cube cube1(1.0, 1.0, 1.0, 1.0, 1.0, 1.0, RED);
    Zappy_gui::Cube cube2(3.0, 1.0, 1.0, 1.0, 1.0, 1.0, BLUE);
    Zappy_gui::Cube cube3(1.0, 1.0, 4.0, 1.0, 1.0, 1.0, GREEN);
    Zappy_gui::Cube cube4(2.0, 1.0, 3.0, 1.0, 1.0, 1.0, YELLOW);


    camera.SetFPS(60);
    window.init(window.screenWidth, window.screenHeight, window.title);
    while (!WindowShouldClose()) {
        camera.MoveCamera();
        camera.CheckForRecentering();
        window.StartDrawing();
        camera.SetBackgroundColor(RAYWHITE);
        camera.InitCamera();

        cube1.Draw();
        cube2.Draw();
        cube3.Draw();
        cube4.Draw();
        camera.GridDraw(10, 1.0f);

        camera.Stop3DMode();
        DrawText("Free camera default controls:", 20, 20, 10, BLACK);
        window.StopDrawing();
    }

    return 0;
}