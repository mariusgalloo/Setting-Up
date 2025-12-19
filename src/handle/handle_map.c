/*
** EPITECH PROJECT, 2025
** handle_map
** File description:
** handle_map
*/

#include "setting_up.h"
#include <stdlib.h>

static int search_x(char *map)
{
    for (int i = 0; map[i] != '\0'; i++) {
        if (map[i] == '.') {
            map[i] = 'x';
            break;
        }
    }
    my_putstr(map);
    my_putchar('\n');
    return 0;
}

static int fill_map(char **map, int **int_array, int size)
{
    coordinates_t *coord = malloc(sizeof(coordinates_t));

    if (!coord)
        return my_puterror("Error alloc coord\n");
    init_coord(coord);
    put_one(map, int_array);
    if (parse_int_array(int_array, size, coord) == 84)
        return 84;
    my_put_x(map, coord);
    free(coord);
    return 0;
}

int handle_map(char **map, int size)
{
    int **int_array = NULL;

    if (size == 1) {
        return search_x(map[0]);
    }
    init_my_int_array(&int_array, size, size);
    if (!int_array)
        return 84;
    if (fill_map(map, int_array, size) == 84)
        return 84;
    if (print_array(map) == 84)
        return 84;
    if (my_free_array(map) == 84)
        return 84;
    my_free_int_array(int_array);
    return 0;
}
