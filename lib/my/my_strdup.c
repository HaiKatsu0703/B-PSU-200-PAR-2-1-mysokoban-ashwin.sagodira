/*
** EPITECH PROJECT, 2020
** my_strdup
** File description:
** my_strdup
*/

#include <stdlib.h>
#include <unistd.h>

static void my_putchar(char c)
{
    write(1, &c, 1);
}

static int my_putstr(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        my_putchar(str[i]);
        i = i + 1;
    }
}

static int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0')
        i++;
    return i;
}

char *my_strdup(char const *src)
{
    char *str;
    int len = my_strlen(src);
    int a = 0;

    str = malloc(sizeof(char) * len);
    while (a < len) {
        str[a] = src[a];
        a++;
    }
    str[a] = '\0';
    return str;
}
