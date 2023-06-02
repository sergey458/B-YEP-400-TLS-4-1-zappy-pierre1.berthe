/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** camera
*/

#ifndef CAMERA_HPP_
#define CAMERA_HPP_

#include <raylib.h>
#include <iostream>
#include <vector>

namespace Zappy_gui
{
    class Camera {
        public:
            Camera3D camera;
            Camera(int posX, int posY, int posZ, int targetX, int targetY, int targetZ, int upX, int upY, int upZ, int fovX, int fovY, int fovZ);
            ~Camera();
            void InitCamera();
        private:
        protected:

    };
}

#endif /* !CAMERA_HPP_ */
