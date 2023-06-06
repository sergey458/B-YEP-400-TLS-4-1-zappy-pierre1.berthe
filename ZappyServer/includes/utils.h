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

    #define UUID_LENGTH 37
    #define __USE_XOPEN
    #define _GNU_SOURCE

    /** @brief Concatenates two strings on the first one.
    * The first string is freed and replaced by the concatenation of the two.
    * @param str_origin The address of the string that will be modified
    * @param str_append The string to append to str1
    * @return int 0 if success, 84 if error
    */
    int concat_str(char **str_origin, const char *str_append);
    struct sockaddr_in get_sockaddr(in_addr_t address, unsigned int port);
    char **str_to_word_array(char *str, char *delim);
    void free_word_array(char **words);
    int word_array_len(char **words);
    char **parse_quotes(const char *str);
    char *generate_uuid(void);
    int get_file_length(char const *filepath);
    char *inttos(int nbr);
    char *revstr(char *str);
    time_t str_to_time(char *str);
    void rm_line_from_file(const char *filename, int line_to_delete);
    int is_int(char const *p);

#endif /* MYTEAMS_UTILS_H */
