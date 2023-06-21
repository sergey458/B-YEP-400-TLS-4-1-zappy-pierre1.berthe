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

    //void Cube::Draw(bool isBroadcast, std::vector<ZappyGui::trantor_t> trantors)
    void Cube::Draw(bool isBroadcast)
    {
        DrawCube(Vector3{cubeX - semi_length, cubeY, cubeZ - semi_length}, cubeWidth, cubeHeight, cubeLength, cubeColor);
        DrawCubeWires(Vector3{cubeX - semi_length, cubeY, cubeZ - semi_length}, cubeWidth, cubeHeight, cubeLength, BLACK);
        if (isBroadcast) {
            // for (auto trantor = trantors.begin(); trantor != trantors.end(); ++trantor) {
            //     DrawLine3D(Vector3{cubeX - semi_length, cubeY, cubeZ - semi_length}, Vector3{float(trantor->x), float(trantor->y), 0.0}, {0, 255, 255, 255});
            // }
        }
    }
}