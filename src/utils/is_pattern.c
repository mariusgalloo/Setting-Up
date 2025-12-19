/*
** EPITECH PROJECT, 2025
** setting_up
** File description:
** setting_up
*/

#include "setting_up.h"

int is_pattern(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != '.' && str[i] != 'o') {
            return 1;
        }
    }
    return 0;
}
