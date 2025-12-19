/*
** EPITECH PROJECT, 2025
** my_str_to_word_array_str_delim
** File description:
** my_str_to_word_array_str_delim
*/

#include "setting_up.h"
#include <stdlib.h>

static int is_delim(char const *str, char *delim, int i)
{
    int len = my_strlen(delim);

    if (str[i] == delim[0] && my_strncmp(str + i, delim, len) == 0) {
        return 1;
    }
    return 0;
}

static int count_word(char const *str, char *delim)
{
    int len = my_strlen(delim);
    int in_word = 0;
    int word = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (is_delim(str, delim, i) == 1) {
            i += (len - 1);
            in_word = 0;
            continue;
        }
        if (in_word == 0) {
            word++;
            in_word = 1;
        }
    }
    return word;
}

static int fill_array(char **array, char const *str, int *idx, int *len)
{
    *array = my_strndup(str, *len);
    (*idx)++;
    (*len) = 0;
    return 0;
}

static int parse_array(char **array, char const *str, char *delim)
{
    int i = 0;
    int idx = 0;
    int len = 0;
    int start = 0;

    for (; str[i] != '\0'; i++) {
        if (is_delim(str, delim, i) == 1) {
            i += (my_strlen(delim) - 1);
            continue;
        }
        if (len == 0)
            start = i;
        len++;
        if (is_delim(str, delim, i + 1) == 1 && len > 0)
            fill_array(&array[idx], str + start, &idx, &len);
    }
    if (len > 0)
        fill_array(&array[idx], str + start, &idx, &len);
    return 0;
}

char **my_str_to_word_array(char const *str, char *delim)
{
    int words = 0;
    char **array = NULL;

    if (!str || !delim)
        return NULL;
    words = count_word(str, delim);
    array = malloc(sizeof(char *) * (words + 1));
    parse_array(array, str, delim);
    array[words] = NULL;
    return array;
}
