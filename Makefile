##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Makefile
##

CC			=	epiclang

LIB			=	src/lib/

CHECK		=	src/check/

HANDLE		=	src/handle/

PARSING		=	src/parsing/

UTILS		=	src/utils/

TYPE		=	src/lib/type/

CFLAGS  	=	-Wall -Wextra

CPPFLAGS 	=	-iquote ./include

SRC		=	$(LIB)my_putchar.c				\
			$(LIB)my_strlen.c				\
			$(LIB)my_put_nbr.c				\
			$(LIB)my_putstr.c				\
			$(LIB)my_strncmp.c				\
			$(LIB)my_strndup.c				\
			$(LIB)my_free_array.c			\
			$(LIB)my_getnbr.c				\
			$(LIB)my_puterror.c				\
			$(LIB)my_str_to_word_array.c	\
			$(UTILS)print_array.c			\
			$(UTILS)my_size_map.c			\
			$(UTILS)my_size_line.c			\
			$(UTILS)fs_open_file.c			\
			$(UTILS)is_num.c				\
			$(UTILS)init_coord.c			\
			$(UTILS)init_int_array.c		\
			$(UTILS)my_free_int_array.c		\
			$(UTILS)put_one.c				\
			$(UTILS)my_put_x.c				\
			$(UTILS)is_pattern.c			\
			$(UTILS)read_file.c				\
			$(UTILS)fill_buffer.c			\
			$(CHECK)check_map.c				\
			$(CHECK)check_char.c			\
			$(HANDLE)handle_arg.c			\
			$(HANDLE)handle_map.c			\
			$(PARSING)parse_buffer.c		\
			$(PARSING)parse_file.c			\
			$(PARSING)parse_map.c			\
			$(PARSING)parse_arg.c			\
			$(PARSING)parse_int_array.c		\
			src/place_square.c				\
			src/setting_up.c				\
			src/main.c

OBJ	=	$(SRC:.c=.o)

NAME	=	setting_up

all:	$(NAME)

$(NAME):	$(OBJ)
	epiclang -o $(NAME) $(OBJ) $(CFLAGS)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME) $(OBJ)

re: fclean all

.PHONY: all clean fclean re
