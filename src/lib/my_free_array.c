/*
** EPITECH PROJECT, 2025
** my_free_array
** File description:
** my_free_array
*/

#include "setting_up.h"
#include <stdlib.h>

int my_free_array(char **array)
{
    int i = 0;

    if (!array)
        return my_puterror("No array\n");
    for (; array[i] != NULL; i++) {
        free(array[i]);
    }
    free(array);
    return 0;
}
