/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** cube
*/

#include "cube.hpp"

namespace ZappyGui
{
    Cube::Cube(float cubeX, float cubeY, float cubeZ, float cubeWidth, float cubeHeight, float cubeLength, Color cubeColor)
    {
        this->cubeX = cubeX;
        this->cubeY = cubeY;
        this->cubeZ = cubeZ;
        this->cubeWidth = cubeWidth;
        this->cubeHeight = cubeHeight;
        this->cubeLength = cubeLength;
        this->cubeColor = cubeColor;
        this->semi_length = 0.5;
    }

    Cube::~Cube()
    {
    }

    void Cube::Draw(bool isBroadcast, float xTrantor, float yTrantor, float zTrantor)
    {
        DrawCube(Vector3{cubeX - semi_length, cubeY, cubeZ - semi_length}, cubeWidth, cubeHeight, cubeLength, cubeColor);
        DrawCubeWires(Vector3{cubeX - semi_length, cubeY, cubeZ - semi_length}, cubeWidth, cubeHeight, cubeLength, BLACK);
        if (isBroadcast == true) {
            DrawLine3D(Vector3{cubeX - semi_length, cubeY, cubeZ - semi_length}, Vector3{xTrantor, yTrantor, zTrantor}, Color{0, 255, 255, 255});
        }
    }
}