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
    x++;
    str[y][x - 1] = ' ';
    return x;
}

int move_left(char **str, int x, int y)
{
    if (str[y][x - 1] == '#')
        return x;
    x--;
    str[y][x + 1] = ' ';
    return x;
}
int move_up(char **str, int x, int y)
{
    if (str[y - 1][x] == '#')
        return y;
    y--;
    str[y + 1][x] = ' ';
    return y;
}

int move_down(char **str, int x, int y)
{
    if (str[y + 1][x] == '#')
        return y;
    y++;
    str[y - 1][x] = ' ';
    return y;
}