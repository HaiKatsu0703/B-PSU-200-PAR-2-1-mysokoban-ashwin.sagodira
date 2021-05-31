/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** game_loop
*/

#include "sokoban.h"

int loop(char **str, int x, int y, int max)
{
    int z = 0;
    int get = getch();

    while (get != 32) {
        get = getch();
        str[y][x] = 'P';
        for (int i = 0; i < max; i++)
            mvprintw(LINES / 2 - 11 / 2 + i, (COLS / 2) - my_strlen(str[i]), 
            str[i]);
        get == 261 ? x = move_right(str, x, y) : 0;
        get == 260 ? x = move_left(str, x, y) : 0;
        get == 259 ? y = move_up(str, x, y) : 0;
        get == 258 ? y = move_down(str, x, y) : 0;
        if ((z = verification(str)) == 0 || (z = check_mate(str)) != 0)
            break;
    }
    return z;
}

int launch(char **str, char *full)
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
    z = loop(str, x, y, max + 1);
    return z;
}