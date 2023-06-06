/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** sphere
*/

#ifndef SPHERE_HPP_
#define SPHERE_HPP_

#include <raylib.h>

namespace Zappy_gui
{
    class Sphere {
        public:
            Sphere(float sphereX, float sphereY, float sphereZ, float sphereRadius, Color sphereColor);
            ~Sphere();
            float sphereX;
            float sphereY;
            float sphereZ;
            float sphereRadius;
            Color sphereColor;
            void Draw();
        private:
        protected:
    };
}

#endif /* !SPHERE_HPP_ */
