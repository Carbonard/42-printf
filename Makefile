.PHONY: all clean fclean re bonus

.SUFFIXES:

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a

CFLAGS = -Wall -Werror -Wextra

NAME = libftprintf.a
HEADER = ft_printf.h
SRC = ft_printf.c ft_printf_numbers_1.c ft_printf_numbers_2.c ft_printf_texts.c ft_printf_flags.c
OBJ = $(SRC:%.c=%.o)

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT)
	@cp $(LIBFT) $(NAME)
	@ar rcs $(NAME) $(OBJ)

%.o: %.c $(HEADER) $(LIBFT)
	@cc -c $(CFLAGS) $< -I$(LIBFT_DIR) -o $@

$(LIBFT):
	@make -C $(LIBFT_DIR)

clean:
	@make clean -C $(LIBFT_DIR)
	@rm -f $(OBJ)

fclean:
	@make fclean -C $(LIBFT_DIR)
	@rm -f $(NAME) $(OBJ)

re: fclean all

bonus: all