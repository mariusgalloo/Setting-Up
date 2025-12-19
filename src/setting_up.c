/*
** EPITECH PROJECT, 2025
** setting_up
** File description:
** setting_up
*/

#include "setting_up.h"
#include <stdlib.h>

int setting_up(int ac, char **av)
{
    if (ac == 3) {
        if (handle_arg(av) == 84)
            return 84;
        return 0;
    }
    return parse_file(av[1]);
}
