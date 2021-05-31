/*
** EPITECH PROJECT, 2020
** my_str_to_word_array
** File description:
** my_str_to_word_array
*/

#include "sokoban.h"
#include <stdlib.h>

char **my_str_to_word_array(char *str, struct test bla)
{
    char **new_str = NULL;
    char *test = NULL;

    for (bla.line = 0; str[bla.line] != '\n'; bla.line++)
    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == '\n')
            bla.cols++;
    new_str = malloc(sizeof(char *) * bla.line * bla.cols + 1);
    for (int i = 0; str[i] != '\0'; i++) {
        test = malloc(sizeof(char) * bla.line);
        while (str[i] != '\n' && str[i] != '\0') {
            test[bla.pos] = str[i];
            bla.pos++;
            i++;
        }
        if (str[i] == '\n' || str[i] == '\0') {
            new_str[bla.count] = test;
            bla.count++;
            bla.pos = 0;}}
    return new_str;
}