/*
** EPITECH PROJECT, 2020
** movements
** File description:
** movements
*/

#include "sokoban.h"

int move_right(sokoban_t *sk, int x, int y)
{
    //if (sk->str[y][x + 1] == '#')
    //    return x;
    //if ((sk->str[y][x + 1] == 'X' && sk->str[y][x + 2] == '#') ||
    //(sk->str[y][x + 1] == 'X' && sk->str[y][x + 2] == 'X'))
    //    return x;
    //if (sk->str[y][x + 1] == 'X' && sk->str[y][x + 2] != '#')
    //    sk->str[y][x + 2] = 'X';
    //sk->str[y][x] = ' ';
    sk->str[y][x + 1] = 'a';
    sk->str[y][x + 1] = 'a';
    x++;
    return x;
}

int move_left(sokoban_t *sk, int x, int y)
{
    if (sk->str[y][x - 1] == '#')
        return x;
    if ((sk->str[y][x - 1] == 'X' && sk->str[y][x - 2] == '#') ||
    (sk->str[y][x - 1] == 'X' && sk->str[y][x - 2] == 'X'))
        return x;
    if (sk->str[y][x - 1] == 'X' && sk->str[y][x - 2] != '#')
        sk->str[y][x - 2] = 'X';
    sk->str[y][x] = ' ';
    x--;
    return x;
}

int move_up(sokoban_t *sk, int x, int y)
{
    if (sk->str[y - 1][x] == '#')
        return y;
    if ((sk->str[y - 1][x] == 'X' && sk->str[y - 2][x] == '#') ||
    (sk->str[y - 1][x] == 'X' && sk->str[y - 2][x] == 'X'))
        return y;
    if (sk->str[y - 1][x] == 'X' && sk->str[y - 2][x] != '#')
        sk->str[y - 2][x] = 'X';
    sk->str[y][x] = ' ';
    y--;
    return y;
}

int move_down(sokoban_t *sk, int x, int y)
{
    if (sk->str[y + 1][x] == '#')
        return y;
    if ((sk->str[y + 1][x] == 'X' && sk->str[y + 2][x] == '#') ||
    (sk->str[y + 1][x] == 'X' && sk->str[y + 2][x] == 'X'))
        return y;
    if (sk->str[y + 1][x] == 'X' && sk->str[y + 2][x] != '#')
        sk->str[y + 2][x] = 'X';
    sk->str[y][x] = ' ';
    y++;
    return y;
}