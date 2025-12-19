/*
** EPITECH PROJECT, 2025
** parse_buffer
** File description:
** parse_buffer
*/

#include "setting_up.h"
#include <stdlib.h>

int parse_buffer(char *str)
{
    char **map = NULL;

    if (!str)
        return my_puterror("No string given\n");
    map = my_str_to_word_array(str, "\n");
    if (!map)
        return my_puterror("Array failed\n");
    if (parse_map(map) == 84)
        return 84;
    if (my_free_array(map) == 84)
        return 84;
    return 0;
}
