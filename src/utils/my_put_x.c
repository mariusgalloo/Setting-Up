/*
** EPITECH PROJECT, 2025
** y_put_x
** File description:
** y_put_x
*/

#include "setting_up.h"

int my_put_x(char **map, coordinates_t *coord)
{
    int i = 0;

    for (; i < coord->max_value; i++) {
        for (int j = 0; j < coord->max_value; j++) {
            map[coord->x - i][coord->y - j] = 'x';
        }
    }
    return 0;
}
