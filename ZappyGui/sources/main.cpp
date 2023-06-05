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
#include "map.hpp"
#include "sphere.hpp"

int main(void)
{
    Zappy_gui::Window window(1300, 800, "Zappy");
    Zappy_gui::Text text("Hello World");
    Zappy_gui::Camera camera(10, 10, 10, 0, 0, 0, 0, 1, 0, 0, 45, 0);
    Zappy_gui::Cube cube1(2.0, 0.25, 1.0, 0.5, 0.5, 0.5, RED);
    Zappy_gui::Cube cube2(3.0, 0.25, 1.0, 0.5, 0.5, 0.5, BLUE);
    Zappy_gui::Cube cube3(1.0, 0.25, 4.0, 0.5, 0.5, 0.5, LIGHTGRAY);
    Zappy_gui::Cube cube4(2.0, 0.25, 8.0, 0.5, 0.5, 0.5, YELLOW);
    Zappy_gui::Cube hat1(cube1.cubeX, 0.55, cube1.cubeZ, cube1.cubeWidth, 0.1, cube1.cubeLength, WHITE);
    Zappy_gui::Cube hat2(cube2.cubeX, 0.55, cube2.cubeZ, cube2.cubeWidth, 0.1, cube2.cubeLength, YELLOW);
    Zappy_gui::Cube hat3(cube3.cubeX, 0.55, cube3.cubeZ, cube3.cubeWidth, 0.1, cube3.cubeLength, WHITE);
    Zappy_gui::Cube hat4(cube4.cubeX, 0.55, cube4.cubeZ, cube4.cubeWidth, 0.1, cube4.cubeLength, WHITE);
    Zappy_gui::Map map(10, 10);
    Zappy_gui::Sphere sphere1(5, 5, 5, 0.2, BLUE);
    Zappy_gui::Sphere sphere2(5, 5, 15, 0.2, GREEN);
    Zappy_gui::Sphere sphere3(15, 5, 15, 0.2, YELLOW);
    Zappy_gui::Sphere sphere4(15, 15, 5, 0.2, YELLOW);



    camera.SetFPS(60);
    window.init(window.screenWidth, window.screenHeight, window.title);
    while (!WindowShouldClose()) {
        camera.MoveCamera();
        camera.CheckForRecentering();
        window.StartDrawing();
        camera.SetBackgroundColor(BLACK);
        camera.InitCamera();

        map.Draw();

        cube1.Draw();
        hat1.Draw();
        cube2.Draw();
        hat2.Draw();
        cube3.Draw();
        hat3.Draw();
        cube4.Draw();
        hat4.Draw();
        sphere1.Draw();
        sphere2.Draw();
        sphere3.Draw();
        sphere4.Draw();

        camera.Stop3DMode();
        window.StopDrawing();
    }

    return 0;
}