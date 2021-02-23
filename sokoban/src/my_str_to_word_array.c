/*
** EPITECH PROJECT, 2020
** my_str_to_word_array
** File description:
** my_str_to_word_array
*/

#include "sokoban.h"
#include <stdlib.h>

char **my_str_to_word_array(char *str)
{
    int line = 0;
    int cols = 0;
    int count = 0;
    int pos = 0;
    
    for (line = 0; str[line] != '\n'; line++) {
    }
    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == '\n')
            cols++;
    cols += 1;

    char **new_str = malloc(sizeof(char *) * line * cols);

    for (int i = 0; str[i] != '\0'; i++) {
        char *test = malloc(sizeof(char) * line);
        while (str[i] != '\n' && str[i] != '\0') {
            test[pos] = str[i];
            pos++;
            i++;
        }
        if (str[i] == '\n' || str[i] == '\0') {
            new_str[count] = test;
            count++;
            pos = 0;
        }
    }
    return new_str;
}