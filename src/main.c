/*
** EPITECH PROJECT, 2025
** main
** File description:
** my_ls
*/

#include "setting_up.h"

int main(int ac, char **av)
{
    if (ac < 2 || ac > 3)
        return 84;
    if (setting_up(ac, av) == 84)
        return 84;
    return 0;
}
