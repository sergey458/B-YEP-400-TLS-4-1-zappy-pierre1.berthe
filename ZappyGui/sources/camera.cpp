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
}
