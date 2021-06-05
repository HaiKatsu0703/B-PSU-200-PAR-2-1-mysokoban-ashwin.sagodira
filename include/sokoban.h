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

typedef struct sokoban_s {
    char **str;
    int line;
    int cols;
    int count;
    int pos;
    int max;
}sokoban_t;

void initialisation(sokoban_t *sk);
int check_map(char **str);
char *load_file_in_mem(char const *filepath);
void my_str_to_word_array(char *str, sokoban_t *sk);
int launch(char *full, sokoban_t *sk);
int loop(int x, int y, int max, sokoban_t *sk);
int move_right(sokoban_t *sk, int x, int y);
int move_left(sokoban_t *sk, int x, int y);
int move_up(sokoban_t *sk, int x, int y);
int move_down(sokoban_t *sk, int x, int y);
int verification(char **str);
int check_mate(char **str);
void help(void);


#endif