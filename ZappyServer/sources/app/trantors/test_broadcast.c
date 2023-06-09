/*
** EPITECH PROJECT, 2023
** TEST BROADCAST
** File description:
** TEST BROADCAST
*/

#include "../../../includes/args_parsing.h"
#include "../../../includes/trantors.h"
#include "trantors_broadcast.c"

int main(void)
{
    struct trantors_s *trantorsOUT = malloc(sizeof(struct trantors_s));
    struct trantors_s *trantorsIN = malloc(sizeof(struct trantors_s));
    struct zappy_arg_s *zappy = malloc(sizeof(struct zappy_arg_s));
    int orientationTrantorOUT = 0;

    
    trantorsOUT->orientation = NORTH;
    trantorsOUT->x = 10;
    trantorsOUT->y = 7;

    trantorsIN->x = 1;
    trantorsIN->y = 5;

    zappy->width = 10;
    zappy->height = 10;
    orientationTrantorOUT = calculate_broadcast(trantorsOUT, trantorsIN, zappy);
    for (int i = zappy->height; i > 0; i--) {
        for (int j = 1; j <= zappy->width; j++) {
            if ((i == trantorsOUT->y && j == trantorsOUT->x) || (i == trantorsIN->y && j == trantorsIN->x)) {
                if (i == trantorsOUT->y && j == trantorsOUT->x)
                    printf("1");
                if (i == trantorsIN->y && j == trantorsIN->x)
                    printf("2");
            } else 
                printf("#");
        }
        printf("\n");
    }
    printf("Orientation Trantor 'OUT' vers l'autre %i\n", orientationTrantorOUT);
    free(zappy);
    free(trantorsOUT);
    free(trantorsIN);
    return 0;
}