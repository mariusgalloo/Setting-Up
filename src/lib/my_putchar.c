/*
** EPITECH PROJECT, 2025
** my_putchar
** File description:
** my_ls
*/

#include "setting_up.h"
#include <unistd.h>

int my_putchar(char c)
{
    return write(1, &c, 1);
}
