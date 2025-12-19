/*
** EPITECH PROJECT, 2025
** my_puterror
** File description:
** my_puterror
*/

#include "setting_up.h"
#include <unistd.h>

int my_puterror(char *str)
{
    write(2, str, my_strlen(str));
    return 84;
}
