/*
** EPITECH PROJECT, 2025
** my_size_line
** File description:
** my_size_line
*/

#include "setting_up.h"

int my_size_line(char **map)
{
    int i = 0;
    int first = 0;
    int len = 0;

    if (!map)
        return my_puterror("No map\n");
    first = my_strlen(map[i]);
    while (map[i] != NULL) {
        len = my_strlen(map[i]);
        if (len != first)
            return -1;
        i++;
    }
    return len;
}
