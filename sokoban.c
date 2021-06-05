/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** sokoban
*/

#include "sokoban.h"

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
    int i = 0;

    if (error_handling(argc) == 1)
        return 84;
    if (av[1][0] == '-' && av[1][1] == 'h') {
        help();
        return 0;
    }
    i = sokoban(av);
    return i;
}