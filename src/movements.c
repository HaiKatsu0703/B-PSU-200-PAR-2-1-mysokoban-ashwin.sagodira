/*
** EPITECH PROJECT, 2020
** movements
** File description:
** movements
*/

#include "sokoban.h"

int move_right(char **str, int x, int y)
{
    if (str[y][x + 1] == '#')
        return x;
    if ((str[y][x + 1] == 'X' && str[y][x + 2] == '#') ||
     (str[y][x + 1] == 'X' && str[y][x + 2] == 'X'))
        return x;

    if (str[y][x + 1] == 'X' && str[y][x + 2] != '#')
        str[y][x + 2] = 'X';
    str[y][x] = ' ';
    x++;
    return x;
}

int move_left(char **str, int x, int y)
{
    if (str[y][x - 1] == '#')
        return x;
    if ((str[y][x - 1] == 'X' && str[y][x - 2] == '#') ||
     (str[y][x - 1] == 'X' && str[y][x - 2] == 'X'))
        return x;

    if (str[y][x - 1] == 'X' && str[y][x - 2] != '#')
        str[y][x - 2] = 'X';
    str[y][x] = ' ';
    x--;
    return x;
}
int move_up(char **str, int x, int y)
{
    if (str[y - 1][x] == '#')
        return y;
    if ((str[y - 1][x] == 'X' && str[y - 2][x] == '#') ||
     (str[y - 1][x] == 'X' && str[y - 2][x] == 'X'))
        return y;

    if (str[y - 1][x] == 'X' && str[y - 2][x] != '#')
        str[y - 2][x] = 'X';
    str[y][x] = ' ';
    y--;
    return y;
}

int move_down(char **str, int x, int y)
{
    if (str[y + 1][x] == '#')
        return y;
    if ((str[y + 1][x] == 'X' && str[y + 2][x] == '#') ||
     (str[y + 1][x] == 'X' && str[y + 2][x] == 'X'))
        return y;

    if (str[y + 1][x] == 'X' && str[y + 2][x] != '#')
        str[y + 2][x] = 'X';
    str[y][x] = ' ';
    y++;
    return y;
}