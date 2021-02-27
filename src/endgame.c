/*
** EPITECH PROJECT, 2020
** endgame
** File description:
** endgame
*/

#include "sokoban.h"

void help(void)
{
    my_putstr("USAGE");
    my_putstr("\n");
    my_putstr("    ./my_sokoban map");
    my_putstr("\n");
    my_putstr("DESCRIPTION");
    my_putstr("\n");
    my_putstr("    map file representing the warehouse map, containing '#'");
    my_putstr(" for walls,");
    my_putstr("\n");
    my_putstr("    'P' for the player, 'X' for boxes");
    my_putstr(" and 'O' for storage locations.");
    my_putstr("\n");
}

int verification(char **str)
{
    int count = 0;

    for (int i = 0; str[i] != NULL; i++) {
        for (int j = 0; str[i][j] != '\0'; j++)
            if (str[i][j] == 'O')
                count++;
    }
    return count;
}

int check_mate(char **str)
{
    for (int i = 0; str[i] != NULL; i++) {
        for (int j = 0; str[i][j] != '\0'; j++)
            if (str[i][j] == 'X') {
                if (str[i + 1][j] == '#' && str[i][j - 1] == '#')
                    return 1;
                else if (str[i - 1][j] == '#' && str[i][j - 1] == '#')
                    return 1;
                if (str[i - 1][j] == '#' && str[i][j + 1] == '#')
                    return 1;
                else if (str[i + 1][j] == '#' && str[i][j + 1] == '#')
                    return 1;
            }
    }
    return 0;
}