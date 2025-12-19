/*
** EPITECH PROJECT, 2025
** place_square
** File description:
** place_square
*/

#include "setting_up.h"
#include <stdlib.h>

static int search_line(char **map)
{
    for (int i = 0; (*map)[i] != '\0'; i++) {
        if ((*map)[i] == '.') {
            (*map)[i] = 'x';
            break;
        }
    }
    print_array(map);
    return 0;
}

static int fill_col(char *map)
{
    for (int i = 0; map[i] != '\0'; i++) {
        if (map[i] == '.') {
            map[i] = 'x';
            return 1;
        }
    }
    return 0;
}

static int search_column(char **map)
{
    for (int i = 0; map[i] != NULL; i++) {
        if (fill_col(map[i]) == 1) {
            break;
        }
    }
    print_array(map);
    return 0;
}

static int make_square(char **map, int **int_array, int row, int column)
{
    coordinates_t *coord = malloc(sizeof(coordinates_t));

    if (!coord)
        return my_puterror("Error alloc coord\n");
    init_coord(coord);
    init_my_int_array(&int_array, row, column);
    if (!int_array)
        return 84;
    put_one(map, int_array);
    if (parse_int_array(int_array, column, coord) == 84)
        return 84;
    my_put_x(map, coord);
    print_array(map);
    my_free_int_array(int_array);
    free(coord);
    return 0;
}

int place_square(char **map, int row, int column)
{
    int **int_array = NULL;

    if (row == 1)
        return search_line(map);
    if (column == 1)
        return search_column(map);
    make_square(map, int_array, row, column);
    return 0;
}
