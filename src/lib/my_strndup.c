/*
** EPITECH PROJECT, 2025
** my_strndup
** File description:
** setting_up
*/

#include "setting_up.h"
#include <stdlib.h>

char *my_strndup(char const *str, size_t n)
{
    char *new_str = malloc(sizeof(char) * (n + 1));
    size_t i = 0;

    while (i < n && str[i] != '\0') {
        new_str[i] = str[i];
        i++;
    }
    new_str[i] = '\0';
    return new_str;
}
