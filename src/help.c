/*
** EPITECH PROJECT, 2020
** my_sokoban
** File description:
** help
*/

#include "sokoban.h"

void help(void)
{
    my_putstr("USAGE\n");
    my_putstr("    ./my_sokoban map\n");
    my_putstr("DESCRIPTION\n");
    my_putstr("    map file representing the warehouse map, containing '#'");
    my_putstr(" for walls\n");
    my_putstr("    'P' for the player, 'X' for boxes");
    my_putstr(" and 'O' for storage locations.\n");
}