/*
** EPITECH PROJECT, 2023
** IS STRING POSITIF INT ?
** File description:
** IS STRING POSITIF INT ?
*/

#include "../../../includes/isStringPosInt.hpp"

namespace ZappyGui
{
    bool isStringPosInt(std::string str)
    {
        for (int i = 0; i < str.length(); i++)
            if (isdigit(str[i]) == false)
                return false;
        return true;
    }
}
