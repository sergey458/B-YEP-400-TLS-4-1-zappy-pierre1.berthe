/*
** EPITECH PROJECT, 2023
** ZappyGui
** File description:
** Graphic
*/

#ifndef ZAPPYGUI_GUI_STRUCT_HPP
    #define ZAPPYGUI_GUI_STRUCT_HPP
    #include <iostream>
    #include <raylib.h>
    #include <chrono>
    #include <ctime>
    #include "window.hpp"
    #include "text.hpp"
    #include "camera.hpp"
    #include "cube.hpp"
    #include "map.hpp"
    #include "sphere.hpp"
    #include "parsing.hpp"
    #include "gui_struct_define.hpp"

namespace ZappyGui
{
    struct TransmissionDesc;
    enum TypeItem {
        food,
        linemate,
        deraumere,
        sibur,
        mendiane,
        phiras,
        thystame
    };

    struct trantor{
        bool is_alive;
        bool isBroadcast;
        int x;
        int y;
        ZappyGui::Cube body;
        ZappyGui::Cube nose;
        ZappyGui::Cube status;
        //ZappyGui::Cube boadcast;
        int number; //Trantor number
        int orientation; //NORTH EAST SOUTH WEST
        int level;
        std::string team_name;
        Color team_color;
        int height;
    } typedef trantor_t;

    struct item{
        int x;
        int y;
        ZappyGui::Sphere item;
        Color team_color;
        TypeItem typeItem;
    } typedef item_t;

    struct text_message{
        std::string message;
        int time;

    } typedef text_message_t;

    class Graphic {
        public:
            Graphic();
            ~Graphic() = default;
            int update();

            // @brief Create an Trantor on the map
            // @param x, z : position of the Trantor
            // @param team_color : color of the Trantor
            void create_trantor(int x, int z, std::string team_name, Color team_color, int number, int orientation, int level);

            // @brief when a trantor is moved, we need to update the position of the trantor on the case
            // @param x, z : position of the Trantor
            // @param removed : The height of the removed trantor
            void reset_trantor_height(int x, int z, int removed);

            // @brief Create an item on the map
            // @param x, y, z : position of the item
            // @param item_type : type of the item (Food, Linemate, etc...)
            void create_item(int x, int z, Color item_type);

            // @brief Delete an item on the map
            // @param x, y, z : position of the item
            // @param item_type : type of the item (Food, Linemate, etc...)
            void delete_item(int x, int z, Color item_type);

            // @brief iterate through each item and calculate the height to add to the item
            // @param x, z : position of the item
            // @param item_type : type of the item (Food, Linemate, etc...)
            int count_item_on_case(int x, int z, Color item_type);
            int count_trantor_on_case(int x, int z);

            // @brief Change the status of a trantor
            // @param nb : number of the trantor
            // @param status_color : color of the status
            void change_trantor_status(int nb, Color status_color);

            // @brief Change the orientation of a trantor
            // @param nb : number of the trantor
            // @param orientation : orientation of the trantor
            void change_trantor_orientation(int nb, int orientation);

            Color item_type_int_to_color(int item_type);

            int command_pie(std::string args, TransmissionDesc &server_data);
            void dep_pie(int x, int y, int result);
            int command_pfk(std::string args, TransmissionDesc &server_data);
            void dep_pfk(int nb);
            int command_pdr(std::string args, TransmissionDesc &server_data);
            void dep_pdr(int nb, int item_type);
            int command_pgt(std::string args, TransmissionDesc &server_data);
            void dep_pgt(int nb, int item_type);
            int command_pdi(std::string args, TransmissionDesc &server_data);
            void dep_pdi(int nb);
            int command_enw(std::string args, TransmissionDesc &server_data);
            void dep_enw(int nb, int egg_nb, int x, int y);
            int command_ebo(std::string args, TransmissionDesc &server_data);
            void dep_ebo(int egg_nb);
            int command_edi(std::string args, TransmissionDesc &server_data);
            void dep_edi(int egg_nb);
            int command_sgt(std::string args, TransmissionDesc &server_data);
            void dep_sgt(int time_unit);
            int command_sst(std::string args, TransmissionDesc &server_data);
            void dep_sst(int time_unit);
            int command_seg(std::string args, TransmissionDesc &server_data);
            int command_smg(std::string args, TransmissionDesc &server_data);
            int command_suc(std::string args, TransmissionDesc &server_data);
            int command_sbp(std::string args, TransmissionDesc &server_data);

            void draw_text();
            void move_trantor(int nb, int x, int y);
            int set_msz(std::string args, TransmissionDesc &server_data);
            int set_bct(std::string args, TransmissionDesc &server_data);
            int set_tna(std::string args, TransmissionDesc &server_data);
            int set_pnw(std::string args, TransmissionDesc &server_data);
            int set_ppo(std::string args, TransmissionDesc &server_data);
            int set_plv(std::string args, TransmissionDesc &server_data);
            int set_pin(std::string args, TransmissionDesc &server_data);
            int set_pex(std::string args, TransmissionDesc &server_data);
            int set_pbc(std::string args, TransmissionDesc &server_data);
            int set_pic(std::string args, TransmissionDesc &server_data);

            std::vector<item> items;
            std::vector<trantor> trantors;

            std::string blue_team_name;
            std::string red_team_name;
            std::string lightgray_team_name;
            std::string yellow_team_name;

        private:
            ZappyGui::Window window_;
            ZappyGui::Text text_;
            ZappyGui::Camera camera_;
            ZappyGui::Map map_;

            int Number_of_team;
            std::vector<text_message> text_to_draw;

            int time_unit;

            bool is_end;

            int checkBroadcast;
            std::chrono::time_point<std::chrono::system_clock> lastUpdate;
            std::vector<int> connected_players;
    };

    bool compare_color(Color color1, Color color2);
}

#endif //ZAPPYGUI_GUI_STRUCT_HPP
