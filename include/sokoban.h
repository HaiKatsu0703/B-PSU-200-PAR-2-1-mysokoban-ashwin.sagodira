/*
** EPITECH PROJECT, 2020
** sokoban
** File description:
** sokoban
*/

#ifndef SOKOBAN_H
#define SOKOBAN_H

#include "my.h"
#include <ncurses.h>

struct BAN
{
   int count;
};

char *load_file_in_mem(char const *filepath);
char **my_str_to_word_array(char *str);
int move_right(char **str, int x, int y);
int move_left(char **str, int x, int y);
int move_up(char **str, int x, int y);
int move_down(char **str, int x, int y);


#endif