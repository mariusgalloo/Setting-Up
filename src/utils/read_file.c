/*
** EPITECH PROJECT, 2025
** read_file
** File description:
** read_file
*/

#include "setting_up.h"
#include <unistd.h>
#include <sys/stat.h>
#include <stdlib.h>

char *read_file(char *filepath, int fd)
{
    struct stat st;
    char *buffer = NULL;

    stat(filepath, &st);
    if (st.st_size == 0)
        return NULL;
    buffer = malloc(sizeof(char) * st.st_size);
    if (!buffer) {
        return NULL;
    }
    if (read(fd, buffer, st.st_size) == -1) {
        free(buffer);
        close(fd);
        return NULL;
    }
    return buffer;
}
