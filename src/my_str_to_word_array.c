/*
** EPITECH PROJECT, 2020
** my_str_to_word_array
** File description:
** my_str_to_word_array
*/

#include "sokoban.h"
#include <stdlib.h>

void my_str_to_word_array(char *str, sokoban_t *sk)
{
    char *test = NULL;

    for (sk->line = 0; str[sk->line] != '\n'; sk->line++)
    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == '\n')
            sk->cols++;
    sk->str = malloc(sizeof(char *) * sk->line * sk->cols + 1);
    for (int i = 0; str[i] != '\0'; i++) {
        test = malloc(sizeof(char) * sk->line);
        while (str[i] != '\n' && str[i] != '\0') {
            test[sk->pos] = str[i];
            sk->pos++;
            i++;
        }
        if (str[i] == '\n' || str[i] == '\0') {
            sk->str[sk->count] = test;
            sk->count++;
            sk->pos = 0;}
        }
}