/*
** EPITECH PROJECT, 2025
** my_strncat
** File description:
** concat n str
*/

#include "setting_up.h"

int my_strncmp(char const *s1, char const *s2, int n)
{
    int i = 0;

    if (!s1 || !s2)
        return 0;
    while (i < n && s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
        i++;
    if (i == n)
        return 0;
    return s1[i] - s2[i];
}
