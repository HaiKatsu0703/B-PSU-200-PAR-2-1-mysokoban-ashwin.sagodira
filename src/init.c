/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** init
*/

#include "sokoban.h"
#include <stdlib.h>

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
    sk->cols = 1;
    sk->count = 0;
    sk->max = 0;
    sk->pos = 0;
    sk->x = 0;
    sk->y = 0;
    sk->box = 0;
    sk->box_f = 0;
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

char *check(char *line, sokoban_t *sk)
{
    char *new_line = NULL;
    int len = my_strlen(line);
    int pos = 0;
    int z = 0;

    for (int i = 0; line[i] != '\0'; i++)
        line[i] == 'X' ? sk->box++ : 0;
    for (pos = len; line[pos] == ' ' || line[pos] == '\n' || line[pos] == '\0';
    pos--);
    pos++;
    if (len != pos) {
        new_line = malloc(sizeof(char) * pos);
        for (int i = 0; i != pos; i++)
            new_line[i] = line[i];
        new_line[pos] = '\0';
        return new_line;
    }
    return line;
}