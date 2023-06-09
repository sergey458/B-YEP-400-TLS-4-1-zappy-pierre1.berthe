/*
** EPITECH PROJECT, 2023
** TEST BROADCAST
** File description:
** TEST BROADCAST
*/

#include "../../../includes/args_parsing.h"
#include "../../../includes/trantors.h"
#include "trantors_broadcast.c"

// les diagonales ne marchent pas si il faut changer de monde (sherique)
int main(void)
{
    struct trantors_s *trantorsOUT = malloc(sizeof(struct trantors_s));
    struct trantors_s *trantorsIN = malloc(sizeof(struct trantors_s));
    struct zappy_arg_s *zappy = malloc(sizeof(struct zappy_arg_s));
    int orientationTrantorOUT = 0;

    
    trantorsOUT->orientation = SOUTH;
    trantorsOUT->x = 6;
    trantorsOUT->y = 9;

    trantorsIN->x = 8;
    trantorsIN->y = 1;

    zappy->width = 10;
    zappy->height = 10;
    orientationTrantorOUT = calculate_brodcast(trantorsOUT, trantorsIN, zappy);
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