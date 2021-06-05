/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** game_loop
*/

#include "sokoban.h"

int loop(int max, sokoban_t *sk)
{
    int z = 0;
    int get = getch();

    while (get != 32) {
        get = getch();
        if ((z = verification(sk->str)) == 0 || (z = check_mate(sk->str)) != 0)
            break;
        get == 260 ? move_left(sk) : 0;
        get == 259 ? move_up(sk) : 0;
        get == 258 ? move_down(sk) : 0;
        get == 261 ? move_right(sk) : 0;
        for (int i = 0; i < max; i++)
            mvprintw(LINES / 2 - 11 / 2 + i, (COLS / 2) - my_strlen(sk->str[i]), 
            sk->str[i]);
    }
    return z;
}

int launch(char *full, sokoban_t *sk)
{
    int max = 0;
    int z = 0;

    for (int i = 0; full[i] != '\0'; i++)
        if (full[i] == '\n')
            max++;
    for (int i = 0; full[i] != 'P'; i++) {
        if (full[i] == '\n') {
            sk->y++;
            sk->x = 0;
        }
        else
            sk->x++;
    }
    sk->max = max;
    z = loop(max + 1, sk);
    return z;
}