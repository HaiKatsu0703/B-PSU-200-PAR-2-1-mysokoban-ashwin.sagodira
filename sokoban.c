/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** my_sokoban
*/

#include "sokoban.h"

void initialisation(struct test bla)
{
    initscr();
    noecho();
    nodelay(stdscr, true);
    keypad(stdscr, true);
    curs_set(0);
    refresh();
    bla.line = 0;
    bla.cols = 0;
    bla.count = 0;
    bla.pos = 0;
}

int loop(char **str, int x, int y, int max)
{
    int z = 0;
    int get = getch();
    while (get != 32) {
        get = getch();
        str[y][x] = 'P';
        for (int i = 0; i < max - 1; i++)
            mvprintw(LINES/2 - 11/2 + i, (COLS / 2) - my_strlen(str[i]),
            str[i]);
        if (get == 261)
            x = move_right(str, x, y);
        if (get == 260)
            x = move_left(str, x, y);
        if (get == 259)
            y = move_up(str, x, y);
        if (get == 258)
            y = move_down(str, x, y);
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

int main(int argc, char **av)
{
    if (av[1][0] == '-' && av[1][1] == 'h') {
        help();
        return 0;
    }
    struct test bla;

    initialisation(bla);
    char *full = load_file_in_mem(av[1]);
    char **str = my_str_to_word_array(full, bla);
    for (int i = 0; str[i] != NULL; i++)
        for (int j = 0; str[i][j] != '\0'; j++)
            if (str[i][j] != 'O' && str[i][j] != 'P' && str[i][j] != '#' &&
             str[i][j] != 'X' && str[i][j] != ' ' && str[i][j] != '!')
                return 84;
    int i = 0;

    i = launch(str, full);
    endwin();
    return i;
}