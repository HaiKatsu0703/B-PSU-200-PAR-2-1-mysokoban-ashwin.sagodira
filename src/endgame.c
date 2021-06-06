/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** endgame
*/

#include "sokoban.h"

int verification(sokoban_t *sk)
{
    int count = 0;

    for (int i = 0; i < sk->cols; i++) {
        for (int j = 0; j < my_strlen(sk->str[0]); j++)
            if (sk->nb[i][j] == 1)
                count++;
    }
    return count;
}

int check_2(sokoban_t *sk, int i, int j)
{
    if (sk->str[i + 1][j] == '#' && sk->str[i][j - 1] == '#' &&
        sk->nb[i][j] != 2)
            return 1;
    else if (sk->str[i - 1][j] == '#' && sk->str[i][j - 1] == '#'
    && sk->nb[i][j] != 2)
        return 1;
    if (sk->str[i - 1][j] == '#' && sk->str[i][j + 1] == '#' &&
    sk->nb[i][j] != 2)
        return 1;
    else if (sk->str[i + 1][j] == '#' && sk->str[i][j + 1] == '#'
    && sk->nb[i][j] != 2)
        return 1;
    return 0;
}

int check_result(sokoban_t *sk, int i, int j)
{
    if (sk->str[i][j] == 'X') {
        if (sk->nb[i][j] == 1)
            sk->nb[i][j] = 2;
        if (check_2(sk, i, j) == 1)
            return 1;
    }
    return 0;
}

int check_mate(sokoban_t *sk)
{
    for (int i = 0; sk->str[i] != NULL; i++)
        for (int j = 0; sk->str[i][j] != '\0'; j++)
            if (check_result(sk, i, j) == 1)
                return 1;
    return 0;
}