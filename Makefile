.PHONY: all, clean, fclean, re, bonus

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a

CFLAGS = -Wall -Werror -Wextra

NAME = libftprintf.a
HEADER = printf.h
SRC = ft_printf.c ft_printf_utils.c ft_printf_prints.c ft_printf_flags.c
OBJ = $(SRC:%.c=%.o)

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT)
	@cp $(LIBFT) $(NAME)
	@ar rcs $(NAME) $(OBJ)

%.o: %.c $(HEADER) $(LIBFT)
	@cc -c $(CFLAGS) $< -I$(LIBFT_DIR)

$(LIBFT):
	@make -C $(LIBFT_DIR)

clean:
	@make clean -C $(LIBFT_DIR)
	@rm -f $(OBJ)

fclean: clean
	@make fclean -C $(LIBFT_DIR)
	@rm -f $(NAME)

re: fclean all

bonus: all