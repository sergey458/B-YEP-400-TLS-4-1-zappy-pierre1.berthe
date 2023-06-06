/*
&EPITECH PROJECT, 2023
&my_teams
&File description:
&Header for client app
*/

#ifndef MYTEAMS_CLIENT_APP_H
    #define MYTEAMS_CLIENT_APP_H

    #include "client_network.hpp"
    #include <string>
    #include <vector>

    namespace ZappyGui
    {
        struct CmdHandler {
            std::string name;
            int (*func)(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        };

        struct EventHandler {
            std::string name;
            int (*func)(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        };

        int parse_command(const std::string input, TransmissionDesc &user_data,
            TransmissionDesc &server_data);
        int help(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int login(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int logout(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int messages_cmd(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int use(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int user(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int users(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int send_cmd(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int info(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int create(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int subscribed_cmd(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int list(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int subscribe(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int unsubscribe(std::string args, TransmissionDesc &user_data, TransmissionDesc &server_data);

        int parse_event(std::string input, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int help_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int login_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int logout_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int messages_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int use_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int user_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int users_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int send_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int info_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int create_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int list_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int subscribe_event(std::vector<std::string> args, TransmissionDesc &user_data, TransmissionDesc &server_data);
        int unsubscribe_event(std::vector<std::string> args, TransmissionDesc &user_data,
            TransmissionDesc &server_data);
    }

#endif /* MYTEAMS_CLIENT_APP_H */
