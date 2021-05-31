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
    struct test bla;
    int i = 0;
    char *full = NULL;
    char **str = NULL;

    if (error_handling(argc) == 1)
        return 84;
    if (av[1][0] == '-' && av[1][1] == 'h') {
        help();
        return 0;
    }
    initialisation(bla);
    full = load_file_in_mem(av[1]);
    str = my_str_to_word_array(full, bla);
    if (check_map(str) == 1)
        return 84;
    i = launch(str, full);
    endwin();
    return i;
}