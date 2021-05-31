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

struct test {
    int line;
    int cols;
    int count;
    int pos;
};

void initialisation(struct test bla);
int check_map(char **str);
char *load_file_in_mem(char const *filepath);
char **my_str_to_word_array(char *str, struct test bla);
int launch(char **str, char *full);
int loop(char **str, int x, int y, int max);
int move_right(char **str, int x, int y);
int move_left(char **str, int x, int y);
int move_up(char **str, int x, int y);
int move_down(char **str, int x, int y);
int verification(char **str);
int check_mate(char **str);
void help(void);


#endif