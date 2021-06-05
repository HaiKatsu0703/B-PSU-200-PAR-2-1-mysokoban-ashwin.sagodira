/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** game_loop
*/

#include "sokoban.h"
#include <stdlib.h>

void map_nb(sokoban_t *sk)
{
    int *line = NULL;
    int count = 0;
    int len = my_strlen(sk->str[0]);

    sk->nb = malloc(sizeof(int *) * sk->max - 1);
    for (int i = 0; i != sk->cols; i++) {
        line = malloc(sizeof(int) * len);
        for (int y = 0; y < len; y++) {
            if (sk->str[i][y] == 'O')
                line[y] = 1;
            else
                line[y] = 0;
        }
        sk->nb[count] = line;
        count++;
    }
}

int loop(sokoban_t *sk)
{
    int z = 0;
    int get = getch();

    map_nb(sk);
    while (get != 32) {
        get = getch();
        if ((z = verification(sk)) == 0 || (z = check_mate(sk)) != 0)
            break;
        get == 260 ? move_left(sk) : 0;
        get == 259 ? move_up(sk) : 0;
        get == 258 ? move_down(sk) : 0;
        get == 261 ? move_right(sk) : 0;
        for (int i = 0; i < sk->cols; i++)
            mvprintw(LINES / 2 - 11 / 2 + i, (COLS / 2) - my_strlen(sk->str[i]),
            sk->str[i]);
    }
    return z;
}

int launch(char *full, sokoban_t *sk)
{
    int z = 0;

    for (int i = 0; full[i] != '\0'; i++)
        full[i] == '\n' ? sk->max++ : 0;
    for (int i = 0; full[i] != 'P'; i++)
        full[i] == '\n' ? sk->y++, sk->x = 0 : sk->x++;
    sk->max++;
    z = loop(sk);
    return z;
}

char *check(char *line)
{
    char *new_line = NULL;
    int len = my_strlen(line);
    int pos = 0;

    for (int i = 0; line[i] != '\0'; i++, pos++)
        if (line[pos] == '\n' && (line[pos + 1] == '\n' || line[pos + 1]
        == '\0'))
            pos -= 1;
    if (len != pos) {
        new_line = malloc(sizeof(char) * pos);
        for (int i = 0; i != pos; i++)
            new_line[i] = line[i];
        new_line[pos] = '\0';
        return new_line;
    }
    return line;
}

int sokoban(char **av)
{
    sokoban_t sk;
    char *full = NULL;
    char *line = NULL;
    int i = 0;

    initialisation(&sk);
    full = load_file_in_mem(av[1]);
    if (full == NULL) {
        my_putstr("Not a file\n");
        return 84;
    }
    line = check(full);
    my_str_to_word_array(line, &sk);
    if (check_map(sk.str) == 1)
        return 84;
    i = launch(full, &sk);
    endwin();
    return i;
}