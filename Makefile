NAME = libftprintf.a
CC = cc
CCFLAGS = -Werror -Wextra -Wall -Ilibft
SRC = ft_printf.c \
	  check_format.c \
	  unsigned_format.c \
	  hexa_format.c \
	  pointer_format.c \
	  int_len.c \
	  ft_printf_utils.c \
	  hexa_format.c
LIBFTFLAGS = -Llibft
LIBFT = -llibft

OBJ = $(SRC:.c=.o)

all: $(NAME) libft

libft:
	$(MAKE) -C libft

$(NAME):  libft $(OBJ)
	cp libft/libft.a $(NAME) 
	ar rcs $(NAME) $(OBJ)

%.o: %c ft_printf.h
	$(CC) $(CCFLAGS) -c $< -o $@ $(LIBFTFLAGS) $(LIBFT)

clean:
	rm -f $(OBJ)
	$(MAKE) -C libft clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all clean fclean re libft
