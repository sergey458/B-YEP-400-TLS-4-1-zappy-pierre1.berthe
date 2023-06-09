/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sphere
*/

#include "sphere.hpp"

namespace Zappy_gui
{
    Sphere::Sphere(float sphereX, float sphereY, float sphereZ, float sphereRadius, Color sphereColor)
    {
        this->sphereX = sphereX;
        this->sphereY = sphereY;
        this->sphereZ = sphereZ;
        this->sphereRadius = sphereRadius;
        this->sphereColor = sphereColor;
    }

    Sphere::~Sphere()
    {
    }

    void Sphere::Draw()
    {
        float semi_tale = 0.5;
        DrawSphere(Vector3{sphereX - semi_tale, sphereY, sphereZ - semi_tale}, sphereRadius, sphereColor);
        DrawSphereWires(Vector3{sphereX - semi_tale, sphereY, sphereZ - semi_tale}, sphereRadius, 1, 1, BLACK);
    }
}
