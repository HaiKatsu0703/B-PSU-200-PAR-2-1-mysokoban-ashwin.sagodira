/*
** EPITECH PROJECT, 2020
** my_strncpy
** File description:
** my_strncpy
*/

static int my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

char *my_strncpy(char *dest, char const *src, int n)
{
    int z = 0;
    int len = my_strlen(src);

    while (src[z] != '\0' && z < len) {
        dest[z] = src[z];
        z++;
    }
    dest[z] = '\0';
    return dest;
}


