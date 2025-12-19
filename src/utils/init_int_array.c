/*
** EPITECH PROJECT, 2025
** init_my_int_array
** File description:
** init_my_int_array
*/

#include "setting_up.h"
#include <stdlib.h>

int init_my_int_array(int ***array, int row, int column)
{
    int i = 0;

    (*array) = malloc(sizeof(int *) * (row + 1));
    if (!(*array))
        return my_puterror("Error alloc int_array\n");
    for (; i < row; i++) {
        (*array)[i] = malloc(sizeof(int) * column);
        if (!((*array)[i]))
            return my_puterror("Error alloc int_array[i]\n");
    }
    (*array)[i] = NULL;
    return 0;
}
