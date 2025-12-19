/*
** EPITECH PROJECT, 2025
** fill_map
** File description:
** fill_map
*/

#include "setting_up.h"
#include <stdlib.h>

int fill_buff(char *buffer, char *pattern, int *k, int *nbr)
{
    int len = 0;

    len = my_strlen(pattern);
    for (int j = 0; j < NB; j++) {
        if ((*k) == len)
            (*k) = 0;
        buffer[IDX] = pattern[*k];
        (*k)++;
        IDX++;
    }
    return 0;
}

char *fill_buffer(char *pattern, int nb)
{
    int *nbr = malloc(sizeof(int) * 2);
    char *buffer = malloc(sizeof(char) * (nb * nb + nb + 1));
    int k = 0;

    if (!buffer || !nbr)
        return NULL;
    NB = nb;
    IDX = 0;
    for (int i = 0; i < nb; i++) {
        fill_buff(buffer, pattern, &k, nbr);
        buffer[IDX] = '\n';
        IDX++;
    }
    buffer[IDX] = '\0';
    free(nbr);
    return buffer;
}
