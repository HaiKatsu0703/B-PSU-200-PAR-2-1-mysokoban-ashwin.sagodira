/*
** EPITECH PROJECT, 2020
** my_revstr
** File description:
** my_revstr
*/

#include <unistd.h>
#include <stdio.h>

static char my_strlen(char *str)
{
    int i = 0;

    while (str[i] != '\0')
        i++;
    return i;
}

char *my_revstr(char *str)
{
    char a;
    int i = 0;
    int z = my_strlen(str);

    z--;
    while (i < z) {
        a = str[i];
        str[i] = str[z];
        str[z] = a;
        i++;
        z--;
    }
    return str;
}
