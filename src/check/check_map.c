/*
** EPITECH PROJECT, 2025
** check_map
** File description:
** check_map
*/

#include "setting_up.h"

int check_map(char **map)
{
    int i = 0;

    while (map[i] != NULL) {
        if (check_char(map[i]) == 1)
            return 84;
        i++;
    }
    return 0;
}
