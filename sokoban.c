/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** my_sokoban
*/

#include "sokoban.h"

void help(void)
{
    my_putstr("USAGE\n");
    my_putstr("    ./my_sokoban map\n");
    my_putstr("DESCRIPTION\n");
    my_putstr("    map file representing the warehouse map, containing '#'");
    my_putstr(" for walls,\n");
    my_putstr("    'P' for the player, 'X' for boxes");
    my_putstr(" and 'O' for storage locations.\n");
}

int error_handling(int ac)
{
    if (ac != 2) {
        my_putstr("Wrong number of arguments\n");
        return 1;
    }
    return 0;
}

int main(int argc, char **av)
{
    sokoban_t sk;
    int i = 0;
    char *full = NULL;
    char **str = NULL;

    if (error_handling(argc) == 1)
        return 84;
    if (av[1][0] == '-' && av[1][1] == 'h') {
        help();
        return 0;
    }
    initialisation(&sk);
    full = load_file_in_mem(av[1]);
    my_str_to_word_array(full, &sk);
    if (check_map(sk.str) == 1)
        return 84;
    i = launch(full, &sk);
    usleep(500000);
    endwin();
    for (int i = 0; sk.str[i] != NULL; i++)
        printf("%s\n", sk.str[i]);
    return i;
}