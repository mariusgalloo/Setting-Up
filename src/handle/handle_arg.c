/*
** EPITECH PROJECT, 2025
** handle_arg
** File description:
** handle_arg
*/

#include "setting_up.h"
#include <stdlib.h>

int handle_arg(char **av)
{
    char **map = NULL;
    char *buffer = NULL;

    if (parse_arg(av) == 84)
        return 84;
    buffer = fill_buffer(av[2], my_getnbr(av[1]));
    if (!buffer)
        return my_puterror("Error with buffer");
    map = my_str_to_word_array(buffer, "\n");
    if (!map) {
        free(buffer);
        return my_puterror("Error with map");
    }
    free(buffer);
    return handle_map(map, my_getnbr(av[1]));
}
