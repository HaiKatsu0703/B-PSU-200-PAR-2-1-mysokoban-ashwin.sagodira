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
    refresh();
}

int main(int argc, char **av)
{
    char *full = load_file_in_mem(av[1]);
    char **str = my_str_to_word_array(full);
    
    initialisation();
    for (int i = 0; i < 11; i++)
        mvprintw(LINES/2 - 11/2 + i, (COLS / 2) - my_strlen(str[i]), str[i]);
    //mvprintw(LINES/2, (COLS / 2) - my_strlen(str), str);
    while (getch() != 32) {
        //blabla = getch();
    }
    endwin();
    return 0;
}