/*
** EPITECH PROJECT, 2020
** sokoban
** File description:
** sokoban
*/

#include <ncurses.h>

int my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}



int main(int argc, char **av)
{
    //char blabla[] = "Bonjour";
    int i;
    initscr();
    noecho();
    nodelay(stdscr, true);
    //printw("blabla\n");
    //getmaxyx(stdscr, row, col);
    mvprintw(LINES/2, (COLS / 2) - my_strlen(av[1]), av[1]);
    curs_set(0);
    keypad(stdscr, true);
    refresh();
    while (getch() != 32) {
        i = getch();
        //box(stdscr, 0, 0);
        //blabla = getch();
        //printw(" %d\n", blabla);
        //printw(" %d\n", LINES);
        //printw(" %d\n", COLS);
    }
    endwin();
    return 0;
}