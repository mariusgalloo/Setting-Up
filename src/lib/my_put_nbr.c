/*
** EPITECH PROJECT, 2025
** my_put_nbr
** File description:
** my_ls
*/

#include "setting_up.h"
#include <unistd.h>

int my_put_nbr(int nb)
{
    if (nb < 0) {
        nb = -nb;
        if (my_putchar('-') == -1)
            return 84;
    }
    if (nb == -2147483648) {
        if (write(1, "2147483648", 10) == -1)
            return 84;
        return 0;
    }
    if (nb >= 10) {
        my_put_nbr(nb / 10);
    }
    if (my_putchar((nb % 10) + '0') == -1)
        return 84;
    return 0;
}
