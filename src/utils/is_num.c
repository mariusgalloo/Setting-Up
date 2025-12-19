/*
** EPITECH PROJECT, 2025
** setting_up
** File description:
** setting_up
*/

#include "setting_up.h"

int is_num(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (!(str[i] >= '0' && str[i] <= '9')) {
            return 1;
        }
    }
    return 0;
}
