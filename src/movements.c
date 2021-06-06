/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** movements
*/

#include "sokoban.h"

void move_right(sokoban_t *sk)
{
    if (sk->str[sk->y][sk->x + 1] == '#')
        return;
    if (sk->str[sk->y][sk->x + 1] == ' ' || sk->str[sk->y][sk->x + 1] == 'O') {
        sk->str[sk->y][sk->x + 1] = 'P';
        sk->str[sk->y][sk->x] = ' ';
        sk->nb[sk->y][sk->x] == 1 || sk->nb[sk->y][sk->x] == 2 ? sk->str[sk->y]
        [sk->x] = 'O' : 0;
        sk->x++;
        return;
    }
    if (sk->str[sk->y][sk->x + 1] == 'X' && (sk->str[sk->y][sk->x + 2] == ' '
    || sk->str[sk->y][sk->x + 2] == 'O')) {
        sk->str[sk->y][sk->x + 2] = 'X';
        sk->str[sk->y][sk->x + 1] = 'P';
        sk->str[sk->y][sk->x] = ' ';
        sk->nb[sk->y][sk->x] == 2 || sk->nb[sk->y][sk->x] == 1 ? sk->str[sk->y]
        [sk->x] = 'O', sk->nb[sk->y][sk->x] = 1 : 0;
        sk->x++;
        return;
    }
}

void move_left(sokoban_t *sk)
{
    if (sk->str[sk->y][sk->x - 1] == '#')
        return;
    if (sk->str[sk->y][sk->x - 1] == ' ' || sk->str[sk->y][sk->x - 1] == 'O') {
        sk->str[sk->y][sk->x - 1] = 'P';
        sk->str[sk->y][sk->x] = ' ';
        sk->nb[sk->y][sk->x] == 2 || sk->nb[sk->y][sk->x] == 1 ? sk->str[sk->y]
        [sk->x] = 'O', sk->nb[sk->y][sk->x] = 1 : 0;
        sk->x--;
        return;
    }
    if (sk->str[sk->y][sk->x - 1] == 'X' && (sk->str[sk->y][sk->x - 2] == ' '
    || sk->str[sk->y][sk->x - 2] == 'O')) {
        sk->str[sk->y][sk->x - 2] = 'X';
        sk->str[sk->y][sk->x - 1] = 'P';
        sk->str[sk->y][sk->x] = ' ';
        sk->nb[sk->y][sk->x] == 2 || sk->nb[sk->y][sk->x] == 1 ? sk->str[sk->y]
        [sk->x] = 'O', sk->nb[sk->y][sk->x] = 1 : 0;
        sk->x--;
        return;
    }
}

void move_up(sokoban_t *sk)
{
    if (sk->str[sk->y - 1][sk->x] == '#')
        return;
    if (sk->str[sk->y - 1][sk->x] == ' ' || sk->str[sk->y - 1][sk->x] == 'O') {
        sk->str[sk->y - 1][sk->x] = 'P';
        sk->str[sk->y][sk->x] = ' ';
        sk->nb[sk->y][sk->x] == 1 || sk->nb[sk->y][sk->x] == 2 ? sk->str[sk->y]
        [sk->x] = 'O' : 0;
        sk->y--;
        return;
    }
    if (sk->str[sk->y - 1][sk->x] == 'X' && (sk->str[sk->y - 2][sk->x] == ' '
    || sk->str[sk->y - 2][sk->x] == 'O')) {
        sk->str[sk->y - 2][sk->x] = 'X';
        sk->str[sk->y - 1][sk->x] = 'P';
        sk->str[sk->y][sk->x] = ' ';
        sk->nb[sk->y][sk->x] == 2 || sk->nb[sk->y][sk->x] == 1 ? sk->str[sk->y]
        [sk->x] = 'O', sk->nb[sk->y][sk->x] = 1 : 0;
        sk->y--;
        return;
    }
}

void move_down(sokoban_t *sk)
{
    if (sk->str[sk->y + 1][sk->x] == '#')
        return;
    if (sk->str[sk->y + 1][sk->x] == ' ' || sk->str[sk->y + 1][sk->x] == 'O') {
        sk->str[sk->y + 1][sk->x] = 'P';
        sk->str[sk->y][sk->x] = ' ';
        sk->nb[sk->y][sk->x] == 1 || sk->nb[sk->y][sk->x] == 2 ?
        sk->str[sk->y][sk->x] = 'O' : 0;
        sk->y++;
        return;
    }
    if (sk->str[sk->y + 1][sk->x] == 'X' && (sk->str[sk->y + 2][sk->x] == ' '
    || sk->str[sk->y + 2][sk->x] == 'O')) {
        sk->str[sk->y + 2][sk->x] = 'X';
        sk->str[sk->y + 1][sk->x] = 'P';
        sk->str[sk->y][sk->x] = ' ';
        sk->nb[sk->y][sk->x] == 2 || sk->nb[sk->y][sk->x] == 1 ? sk->str[sk->y]
        [sk->x] = 'O', sk->nb[sk->y][sk->x] = 1 : 0;
        sk->y++;
        return;
    }
}