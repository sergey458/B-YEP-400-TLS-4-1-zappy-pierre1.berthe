/*
** EPITECH PROJECT, 2023
** SERVER PARAMETERS STOCKER
** File description:
** SERVER PARAMETERS STOCKER
*/

#ifndef SERVER_PARAM_STOCKER_HPP_
#define SERVER_PARAM_STOCKER_HPP_

#include <string>
#include <vector>
#include <tuple>

class server_parameters {
    public:
        std::pair<int, int> msz; // map size
        std::vector<std::pair<std::pair<int, int>, std::vector<int>>> bct; // content of a 
        std::vector<std::string> tna; // name of all the teams
        std::pair<std::tuple<int, int, int>, std::tuple<int, int, std::string>> pnw; // connection of a new player

        std::vector<int> ppo;  // player's position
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
        server_parameters();
        int set_msz(std::string args);
        int set_bct(std::string args);
        int set_tna(std::string args);
        int set_pnw(std::string args);
};

#endif