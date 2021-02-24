/*
** EPITECH PROJECT, 2020
** load_file_in_mem
** File description:
** load_file_in_mem
*/

#include "my.h"
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

char *load_file_in_mem(char const *filepath)
{
    struct stat buff;
    int res_stat = stat(filepath, &buff);
    int fd = open(filepath, O_RDONLY);

    if (res_stat == -1)
        return NULL;

    char *str = malloc(sizeof(char) * buff.st_size);

    if (str == NULL)
        exit(84);

    ssize_t value = read(fd, str, buff.st_size);

    if (value != buff.st_size)
        return NULL;
    str[my_strlen(str)] = '\0';
    close(fd);
    return str;
}
//int main(int ac, char **av)
//{
//    char *str = load_file_in_mem(av[1]);
//    my_putstr(str);
//    return 0;
//}
