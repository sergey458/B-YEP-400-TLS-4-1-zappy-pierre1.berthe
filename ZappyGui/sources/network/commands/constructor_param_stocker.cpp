/*
** EPITECH PROJECT, 2023
** Constructor Parameters Stocker
** File description:
** Constructor Parameters Stocker
*/
#include "../../../includes/server_param_stocker.hpp"


server_parameters::server_parameters()
{
    // map size
    msz.first = -1;
    msz.second = -1;

    // name of all the teams
    tna = {""};

    // connection of a new player
    std::get<0>(pnw.first) = -1;
    std::get<1>(pnw.first) = -1;
    std::get<2>(pnw.first) = -1;
    std::get<0>(pnw.second) = -1;
    std::get<1>(pnw.second) = -1;
    std::get<2>(pnw.second) = "";

    // player's position
    ppo = {-1, -1, -1, -1};
    std::pair<int, int> plv; // player's level
    std::pair<std::tuple<int, int, int>, std::vector<int>> pin; // player's inventory
    int pex; // expultion of a player
    int pbc; // broadcast of a player
    // pic start of an incantation
    // pie end of an incantation
    int pfk; // egg laying by the player
    std::pair<int, int> pdr; // resource dropping by a player
    std::pair<int, int> pgt; // resource collecting by a player
    int pdi; // death of an player
    std::pair<int, std::tuple<int, int, int>> enw; // an egg was laid by a player
    int ebo; // player connection for an egg
    int edi; // death of an egg
    // sgt time unit request
    // sst time unit modification
    std::string seg; // end of game
    std::string smg; // message from the server
    // suc unknown command
    // sbp command parameter
}
