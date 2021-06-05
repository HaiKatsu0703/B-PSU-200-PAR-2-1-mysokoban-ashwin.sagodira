/*
** EPITECH PROJECT, 2020
** movements
** File description:
** movements
*/

#include "sokoban.h"

void move_right(sokoban_t *sk)
{
    if (sk->str[sk->y][sk->x + 1] == '#')
        return;
    if (sk->str[sk->y][sk->x + 1] == ' ') {
        sk->str[sk->y][sk->x + 1] = 'P';
        sk->str[sk->y][sk->x] = ' ';
        sk->x++;
    }
    if (sk->str[sk->y][sk->x + 1] == 'X' && sk->str[sk->y][sk->x + 2] == ' ')
        sk->str[sk->y][sk->x + 2] = 'X';
    else
        return;
}

void move_left(sokoban_t *sk)
{
    if (sk->str[sk->y][sk->x - 1] == '#')
        return;
    sk->str[sk->y][sk->x] = ' ';
    sk->str[sk->y][sk->x - 1] = 'P';
    sk->x--;
}

void move_up(sokoban_t *sk)
{
    if (sk->str[sk->y - 1][sk->x] == '#')
        return;
    sk->str[sk->y][sk->x] = ' ';
    sk->str[sk->y - 1][sk->x] = 'P';
    sk->y--;
}

void move_down(sokoban_t *sk)
{
    if (sk->str[sk->y + 1][sk->x] == '#')
        return;
    sk->str[sk->y][sk->x] = ' ';
    sk->str[sk->y + 1][sk->x] = 'P';
    sk->y++;
}