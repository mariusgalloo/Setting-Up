/*
** EPITECH PROJECT, 2025
** parse_array
** File description:
** parse_array
*/

#include "setting_up.h"

int parse_map(char **map)
{
    int size_line = 0;
    int nb = 0;
    int size_map = 0;

    nb = my_getnbr(map[0]);
    if (nb <= 0)
        return my_puterror("Wrong nb\n");
    size_map = my_size_map(map + 1);
    if (size_map != nb)
        return my_puterror("Wrong size_map\n");
    size_line = my_size_line(map + 1);
    if (size_line == -1)
        return my_puterror("Wrong size_line\n");
    if (check_map(map + 1) == 84)
        return 84;
    return place_square(map + 1, size_map, size_line);
}
