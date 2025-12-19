/*
** EPITECH PROJECT, 2025
** parse_int_array
** File description:
** parse_int_array
*/

#include "setting_up.h"

int compare_value(int a, int b, int c)
{
    int min = a;

    if (b < min)
        min = b;
    if (c < min)
        min = c;
    return min;
}

int compute_nbr(int **int_array, int *i, int column, coordinates_t *coord)
{
    int j = 1;
    int min_value = 0;

    for (; j < column; j++) {
        if (int_array[*i][j] == 0)
            continue;
        min_value = compare_value(
            int_array[(*i) - 1][j - 1],
            int_array[(*i) - 1][j],
            int_array[(*i)][j - 1]);
        int_array[*i][j] = min_value + 1;
        if (int_array[*i][j] > coord->max_value) {
            coord->max_value = int_array[*i][j];
            coord->x = (*i);
            coord->y = j;
        }
    }
    return 0;
}

int parse_int_array(int **int_array, int column, coordinates_t *coord)
{
    int i = 1;

    for (; int_array[i] != NULL; i++) {
        compute_nbr(int_array, &i, column, coord);
    }
    return 0;
}
