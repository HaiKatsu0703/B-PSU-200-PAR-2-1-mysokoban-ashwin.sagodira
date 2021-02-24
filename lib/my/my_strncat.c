/*
** EPITECH PROJECT, 2020
** my_strncat
** File description:
** my_strncat
*/

#include <string.h>
#include <unistd.h>

static void my_putchar(char c)
{
    write(1, &c, 1);
}

static int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0')
        i++;
    return i;
}

char *my_strncat(char *dest , char const *src , int nb)
{
    int dest_length = my_strlen(dest);
    int z;

    while ((z < nb) && (src[z] != '\0')) {
        dest[dest_length + z] = src[z];
        z++;
    }
    dest[dest_length + z] = '\0';
    return dest;
}
