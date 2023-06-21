/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** cube
*/

#ifndef CUBE_HPP_
#define CUBE_HPP_

#include <raylib.h>

namespace ZappyGui
{
    class Cube {
        public:
            // @brief Create a cube
            // @param cubeX, cubeY, cubeZ : position of the cube
            // @param cubeWidth, cubeHeight, cubeLength : size of the cube
            // @param cubeColor : color of the cube
            Cube(float cubeX, float cubeY, float cubeZ, float cubeWidth, float cubeHeight, float cubeLength, Color cubeColor);
            ~Cube();
            float cubeX;
            float cubeY;
            float cubeZ;
            float cubeWidth;
            float cubeHeight;
            float cubeLength;
            Color cubeColor;
            float semi_length;
            void Draw(bool isBroadcast = false, float xTrantor = 0.0, float yTrantor = 0.0, float zTrantor = 0.0);
        private:
        protected:
    };
}

#endif /* !CUBE_HPP_ */
