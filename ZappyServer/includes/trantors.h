/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** trantors
*/

#ifndef TRANTORS_HPP_
#define TRANTORS_HPP_

typedef struct trantors_s {
    int x;
    int y;
    int level;
    int id;
    int inventory[7];
    int team;
    int isEgg;
    enum {NORTH, EAST, SOUTH, WEST} orientation;
} trantors_t;

#endif /* !TRANTORS_HPP_ */
