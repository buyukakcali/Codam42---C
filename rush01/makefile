NAME	= rush
CC	=	clang
CFLAGS	=	-Wall -Wextra -g -O0

SRCS	= srcs/main.c srcs/ft_zip_data.c srcs/ft_strlen.c srcs/ft_check_input.c srcs/ft_is_square.c srcs/ft_is_it_root.c srcs/ft_prepare_parts.c srcs/ft_draw.c srcs/write_matrix.c srcs/mat_filvoid.c srcs/in_matrix_top.c srcs/in_matrix_bottom.c srcs/in_matrix_left.c srcs/in_matrix_right.c  srcs/step2.c srcs/sudokusolve.c 
OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

