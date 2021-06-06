/*
** EPITECH PROJECT, 2020
** sokoban
** File description:
** sokoban
*/

#ifndef SOKOBAN_H
#define SOKOBAN_H

#include <ncurses.h>
#include "my.h"

typedef struct sokoban_s {
    char **str;
    int **nb;
    int box;
    int box_f;
    int x;
    int y;
    int line;
    int cols;
    int count;
    int pos;
    int max;
}sokoban_t;

void initialisation(sokoban_t *sk);
int check_map(char **str);
char *check(char *line, sokoban_t *sk);
char *load_file_in_mem(char const *filepath);
void my_str_to_word_array(char *str, sokoban_t *sk);
int sokoban(char **av);
int launch(char *full, sokoban_t *sk);
int loop(sokoban_t *sk);
void move_right(sokoban_t *sk);
void move_left(sokoban_t *sk);
void move_up(sokoban_t *sk);
void move_down(sokoban_t *sk);
int verification(sokoban_t *sk);
int check_mate(sokoban_t *sk);
void help(void);


#endif