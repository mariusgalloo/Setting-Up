/*
** EPITECH PROJECT, 2025
** my_size_map
** File description:
** my_size_map
*/

#include "setting_up.h"

int my_size_map(char **map)
{
    int i = 0;

    if (!map)
        return my_puterror("No map\n");
    while (map[i] != NULL)
        i++;
    return i;
}
