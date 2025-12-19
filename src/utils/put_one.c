/*
** EPITECH PROJECT, 2025
** put_one
** File description:
** put_one
*/

#include "setting_up.h"

static int fill_one(char *str, int *int_ptr)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '.') {
            int_ptr[i] = 1;
        } else {
            int_ptr[i] = 0;
        }
    }
    return 0;
}

int put_one(char **map, int **int_array)
{
    for (int i = 0; map[i] != NULL; i++) {
        fill_one(map[i], int_array[i]);
    }
    return 0;
}
