/*
** EPITECH PROJECT, 2025
** setting_up
** File description:
** setting_up
*/

#include "setting_up.h"

int parse_arg(char **av)
{
    int nb = 0;

    if (!av[1] || !av[2] || my_strlen(av[2]) <= 0)
        return my_puterror("No arg found\n");
    nb = my_getnbr(av[1]);
    if (nb <= 0)
        return my_puterror("Wrong nb\n");
    if (check_char(av[2]) == 1)
        return my_puterror("Wrong map\n");
    return 0;
}
