/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** Header for utils
*/

#ifndef MYTEAMS_UTILS_H
    #define MYTEAMS_UTILS_H

    #include <sys/socket.h>
    #include <sys/types.h>
    #include <netinet/in.h>
    #include <string>
    #include <vector>

    #define UUID_LENGTH 37

    struct sockaddr_in get_sockaddr(in_addr_t address, unsigned int port);
    std::vector<std::string> str_to_word_array(std::string str, char delim);
    std::vector<std::string> parse_quotes(const std::string str);
    std::string generate_uuid(void);
    int get_file_length(char const *filepath);
    char *revstr(char *str);
    time_t str_to_time(char *str);
    void rm_line_from_file(const char *filename, int line_to_delete);
    int is_int(char const *p);

#endif /* MYTEAMS_UTILS_H */
