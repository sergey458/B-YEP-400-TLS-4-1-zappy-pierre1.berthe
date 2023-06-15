/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** camera
*/

#include "camera.hpp"

namespace Zappy_gui
{
    Camera::Camera(int posX, int posY, int posZ, int targetX, int targetY, int targetZ, int upX, int upY, int upZ, int fovX, int fovY, int fovZ)
    {
        this->camera = { 0 };
        this->camera.position = (Vector3){posX, posY, posZ};
        this->camera.target = (Vector3){targetX, targetY, targetZ};
        this->camera.up = (Vector3){upX, upY, upZ};
        this->camera.fovy = fovY;
        this->camera.projection = CAMERA_PERSPECTIVE;
    }

    Camera::~Camera()
    {
    }

    void Camera::InitCamera()
    {
        BeginMode3D(this->camera);
    }

    void Camera::SetBackgroundColor(Color color)
    {
        ClearBackground(color);
    }

    void Camera::GridDraw(int slices, float spacing)
    {
        DrawGrid(slices, spacing);
    }

    void Camera::Stop3DMode()
    {
        EndMode3D();
    }

    void Camera::SetFPS(int fps)
    {
        SetTargetFPS(fps);
    }

    void Camera::MoveCamera()
    {
        UpdateCamera(&camera, CAMERA_FREE);
    }

    void Camera::CheckForRecentering()
    {
        if (IsKeyDown('R')) {
            this->camera.target = (Vector3){ 0.0f, 0.0f, 0.0f };
            this->camera.position = (Vector3){ 10.0f, 10.0f, 10.0f };
            this->camera.up = (Vector3){ 0.0f, 1.0f, 0.0f };
            this->camera.fovy = 45.0f;
        }
    }
}
