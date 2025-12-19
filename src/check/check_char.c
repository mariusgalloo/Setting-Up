/*
** EPITECH PROJECT, 2025
** check_map
** File description:
** check_map
*/

#include "setting_up.h"

int check_char(char *map)
{
    for (int i = 0; map[i] != '\0'; i++) {
        if (map[i] != '.' && map[i] != 'o' && map[i] != '\n')
            return 1;
    }
    return 0;
}
