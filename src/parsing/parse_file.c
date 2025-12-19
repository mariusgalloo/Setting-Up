/*
** EPITECH PROJECT, 2025
** setting_up
** File description:
** setting_up
*/

#include "setting_up.h"
#include <unistd.h>
#include <stdlib.h>

int parse_file(char *filepath)
{
    char *buffer = NULL;
    int fd = 0;

    fd = fs_open_file(filepath);
    if (fd == -1)
        return 84;
    buffer = read_file(filepath, fd);
    if (!buffer) {
        close(fd);
        return 84;
    }
    if (parse_buffer(buffer) == 84) {
        free(buffer);
        close(fd);
        return 84;
    }
    close(fd);
    free(buffer);
    return 0;
}
