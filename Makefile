SRCS = print_0x.c\
		print_0xhex.c\
		print_char.c\
		print_digit.c\
		print_digitun.c\
		print_hexmaj.c\
		print_hexamin.c\
		print_mod.c\
		print_str.c\
		ft_printf.c\
		printf_format.c

OBJS = $(SRCS:.c=.o)

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I.

all: $(NAME)

$(NAME): $(OBJS)
	@ar rc $(NAME) $(OBJS)

%.o: %.c
	@$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all 

.PHONY: all clean fclean re 