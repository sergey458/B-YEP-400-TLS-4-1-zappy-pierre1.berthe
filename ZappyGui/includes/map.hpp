/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** map
*/

#ifndef MAP_HPP_
#define MAP_HPP_

#include <raylib.h>

namespace Zappy_gui
{
    class Map {
        public:
            int mapX;
            int mapY;
            Map(int mapX, int mapY);
            ~Map();
            void Draw();
        private:
        protected:
    };
}

#endif /* !MAP_HPP_ */
