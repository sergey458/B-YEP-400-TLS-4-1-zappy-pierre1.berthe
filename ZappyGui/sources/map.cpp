/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** map
*/

#include <raylib.h>
#include "map.hpp"

namespace Zappy_gui
{
    Map::Map(int mapSize, int mapY)
    {
        this->mapX = mapSize;
        this->mapY = mapY;
    }

    Map::~Map()
    {
    }

    void Map::Draw(){
        float half_block = 0.5;
        int color_changer = 0;
        for (float y = 0.0; y < this->mapY; y +=1) {
            for (float x = 0.0; x < this->mapX; x +=1) {
                if (color_changer % 2 == 0) {
                    DrawCube((Vector3){x - half_block, -0.1f, y - half_block}, 1.0f, 0.1f, 1.0f, GREEN);
                } else {
                    DrawCube((Vector3){x - half_block, -0.1f, y - half_block}, 1.0f, 0.1f, 1.0f, LIME);
                }
                color_changer += 1;
            }
            if (this->mapX % 2 == 0) {
                color_changer += 1;
            }
        }
    }

}
