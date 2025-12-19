/*
** EPITECH PROJECT, 2025
** my.h
** File description:
** my.h
*/

#ifndef SETTING_UP_H
    #define SETTING_UP_H

    #include <stddef.h>

    #define NB nbr[0]
    #define IDX nbr[1]
    #define UNUSED __attribute__((unused))

typedef struct coordinates_s {
    int max_value;
    int x;
    int y;
} coordinates_t;

int my_putchar(char c);
int my_putstr(char const *str);
int my_put_nbr(int nb);
int my_strlen(char *str);
int my_free_array(char **array);
int my_getnbr(char const *str);
int my_puterror(char *str);
int is_num(char *str);
int check_map(char **map);
int check_char(char *map);
int my_size_map(char **map);
int my_size_line(char **map);
int is_pattern(char *str);
char *my_strndup(char const *str, size_t n);
char **my_str_to_word_array(char const *str, char *delim);
int my_strncmp(char const *s1, char const *s2, int n);
int setting_up(int ac, char **av);
int parse_file(char *pathname);
int fs_open_file(char const *filepath);
int found_square(char **av);
char **parse_pattern(char *patern, int nb);
int print_array(char **array);
int handle_buffer(int fd, char *buffer, int size);
int parse_buffer(char *str);
int parse_map(char **map);
int place_square(char **map, int row, int column);
char *read_file(char *filepath, int fd);
char *fill_buffer(char *pattern, int nb);
int parse_arg(char **av);
int handle_arg(char **av);
int handle_map(char **map, int size);
int print_int_array(int **int_array, int column);
int put_one(char **map, int **int_array);
int init_my_int_array(int ***array, int row, int column);
int parse_int_array(int **int_array, int column, coordinates_t *coord);
int my_free_int_array(int **array);
int my_put_x(char **map, coordinates_t *coord);
int init_coord(coordinates_t *coord);

#endif
