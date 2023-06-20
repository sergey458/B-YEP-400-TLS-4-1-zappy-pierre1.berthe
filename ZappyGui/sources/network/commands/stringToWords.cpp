/*
** EPITECH PROJECT, 2023
** STRING TO WORDS
** File description:
** STRING TO WORDS
*/
#include "../../../includes/stringToWords.hpp"
#include <vector>
#include <string>
#include <sstream>

namespace ZappyGui
{
    std::vector<std::string> stringToWords(std::string str) {
        std::string word;
        std::vector<std::string> words;

        std::istringstream iss(str);
        while (iss >> word) {
            words.push_back(word);
        }
        return words;
    }
}
