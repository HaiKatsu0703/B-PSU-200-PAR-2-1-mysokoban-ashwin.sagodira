/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** init
*/

#include "sokoban.h"

void initialisation(sokoban_t *sk)
{
    initscr();
    noecho();
    nodelay(stdscr, true);
    keypad(stdscr, true);
    curs_set(0);
    refresh();
    sk->str = NULL;
    sk->nb = NULL;
    sk->line = 0;
    sk->cols = 0;
    sk->count = 0;
    sk->max = 0;
    sk->pos = 0;
    sk->x = 0;
    sk->y = 0;
}

int check_map(char **str)
{
    for (int i = 0; str[i] != NULL; i++)
        for (int j = 0; str[i][j] != '\0'; j++)
            if (str[i][j] != 'O' && str[i][j] != 'P' && str[i][j] != '#' &&
            str[i][j] != 'X' && str[i][j] != ' ')
                return 1;
    return 0;
}