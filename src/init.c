/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** init
*/

#include "sokoban.h"

void initialisation(struct test bla)
{
    initscr();
    noecho();
    nodelay(stdscr, true);
    keypad(stdscr, true);
    curs_set(0);
    refresh();
    bla.line = 0;
    bla.cols = 0;
    bla.count = 0;
    bla.pos = 0;
}

int check_map(char **str)
{
    for (int i = 0; str[i] != NULL; i++)
        for (int j = 0; str[i][j] != '\0'; j++)
            if (str[i][j] != 'O' && str[i][j] != 'P' && str[i][j] != '#' &&
             str[i][j] != 'X' && str[i][j] != ' ' && str[i][j] != '!')
                return 1;
    return 0;
}