/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** game_loop
*/

#include "sokoban.h"

int loop(int x, int y, int max, sokoban_t *sk)
{
    int z = 0;
    int get = getch();

    while (get != 32) {
        get = getch();
        //sk->str[y][x] = 'P';
        for (int i = 0; i < max; i++)
            mvprintw(LINES / 2 - 11 / 2 + i, (COLS / 2) - my_strlen(sk->str[i]), 
            sk->str[i]);
        get == 261 ? x = move_right(sk, x, y) : 0;
        get == 260 ? x = move_left(sk, x, y) : 0;
        get == 259 ? y = move_up(sk, x, y) : 0;
        get == 258 ? y = move_down(sk, x, y) : 0;
        if ((z = verification(sk->str)) == 0 || (z = check_mate(sk->str)) != 0)
            break;
    }
    return z;
}

int launch(char *full, sokoban_t *sk)
{
    int x = 0;
    int y = 0;
    int max = 0;
    int z = 0;

    for (int i = 0; full[i] != '\0'; i++)
        if (full[i] == '\n')
            max++;
    for (int i = 0; full[i] != 'P'; i++) {
        if (full[i] == '\n') {
            y++;
            x = 0;
        }
        else
            x++;
    }
    sk->max = max;
    z = loop(x, y, max + 1, sk);
    return z;
}