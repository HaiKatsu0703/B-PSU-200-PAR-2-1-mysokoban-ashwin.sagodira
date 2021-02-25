/*
** EPITECH PROJECT, 2020
** sokoban
** File description:
** sokoban
*/

#include "sokoban.h"

void initialisation()
{
    initscr();
    noecho();
    nodelay(stdscr, true);
    keypad(stdscr, true);
    curs_set(0);
}

int verification(char **str)
{
    int count = 0;
    for (int i = 0; str[i] != NULL; i++) {
        for (int j = 0; str[i][j] != '\0'; j++)
            if (str[i][j] == 'O')
                count++;
    }
    if (count != 0)
        return 1;
    return 0;
}

void loop(char **str, int x, int y, int max)
{
    int z = 0;
    int get = getch();
    while (get != 32) {
        get = getch();
        str[y][x] = 'P';
        for (int i = 0; i < max - 1; i++)
            mvprintw(LINES/2 - 11/2 + i, (COLS / 2) - my_strlen(str[i]), str[i]);
        if (get == 261)
            x = move_right(str, x, y);
        if (get == 260)
            x = move_left(str, x, y);
        if (get == 259)
            y = move_up(str, x, y);
        if (get == 258)
            y = move_down(str, x, y);
        refresh();
        if (verification(str) != 1)
            break;
    }
}

void launch(char **str, char *full)
{
    int x = 0;
    int y = 0;
    int max = 0;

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
    loop(str, x, y, max + 1);
}

int main(int argc, char **av)
{
    char *full = load_file_in_mem(av[1]);
    char **str = my_str_to_word_array(full);

    initialisation();
    launch(str, full);
    endwin();
    return 0;
}
