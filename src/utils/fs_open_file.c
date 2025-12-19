/*
** EPITECH PROJECT, 2025
** fs_open_file
** File description:
** fs_open_file
*/

#include "setting_up.h"
#include <fcntl.h>
#include <unistd.h>

int fs_open_file(char const *filepath)
{
    int fd = open(filepath, O_RDONLY);

    if (fd == -1) {
        my_puterror("Fail open file\n");
        return fd;
    }
    return fd;
}
