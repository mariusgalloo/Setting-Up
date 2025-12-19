/*
** EPITECH PROJECT, 2025
** print_array
** File description:
** print_array
*/

#include "setting_up.h"
#include <unistd.h>

int print_array(char **array)
{
    int i = 0;

    while (array[i] != NULL) {
        write(1, array[i], my_strlen(array[i]));
        write(1, "\n", 1);
        i++;
    }
    return 0;
}
