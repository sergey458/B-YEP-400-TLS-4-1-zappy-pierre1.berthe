/*
** EPITECH PROJECT, 2023
** TEST MAIN
** File description:
** TEST MAIN
*/
#include "../../../includes/server_param_stocker.hpp"
#include <iostream>

int main(void)
{
    server_parameters ServPar;
    ServPar.set_msz("msz 10 10");
    ServPar.set_bct("bct 10 10 1 2 3 4 5 6 7");
    ServPar.set_tna("tna serge");
    ServPar.set_pnw("pnw 1 5 5 1 8 serge");



    std::cout << ServPar.msz.first << std::endl;
    std::cout << ServPar.msz.first << std::endl;

    std::cout << std::endl;

    for (int i = 0; i < ServPar.bct.size(); i++) {
        std::cout << ServPar.bct[i].first.first << std::endl;
        std::cout << ServPar.bct[i].first.second << std::endl;
        std::cout << ServPar.bct[i].second[0] << std::endl;
        std::cout << ServPar.bct[i].second[1] << std::endl;
        std::cout << ServPar.bct[i].second[2] << std::endl;
        std::cout << ServPar.bct[i].second[3] << std::endl;
        std::cout << ServPar.bct[i].second[4] << std::endl;
        std::cout << ServPar.bct[i].second[5] << std::endl;
        std::cout << ServPar.bct[i].second[6] << std::endl;
    }

    std::cout << std::endl;

    for (int i = 0; i < ServPar.tna.size(); i++) {
        std::cout << ServPar.tna[i] << std::endl;
    }

    std::cout << std::endl;

    std::cout << std::get<0>(ServPar.pnw.first) << std::endl;
    std::cout << std::get<1>(ServPar.pnw.first) << std::endl;
    std::cout << std::get<2>(ServPar.pnw.first) << std::endl;
    std::cout << std::get<0>(ServPar.pnw.second) << std::endl;
    std::cout << std::get<1>(ServPar.pnw.second) << std::endl;
    std::cout << std::get<2>(ServPar.pnw.second) << std::endl;
    return 0;
}
