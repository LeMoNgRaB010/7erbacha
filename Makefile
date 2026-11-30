CC = cc
CFLAGS = -Wall -Wextra -Werror

NAME = push_swap
BONUS = checker

FT_PRINTF_DIR = ft_printf
LIBFT_DIR = Libft
GNL_DIR = checker/get_next_line

FT_PRINTF = $(FT_PRINTF_DIR)/libftprintf.a
LIBFT = $(LIBFT_DIR)/libft.a

INCLUDES = -I. -I$(FT_PRINTF_DIR) -I$(LIBFT_DIR)
BONUS_INCLUDES = $(INCLUDES) -Ichecker -I$(GNL_DIR)

COMMON_SRC = \
	parsing/parse_args.c \
	parsing/parse_number.c \
	parsing/check_duplicates.c \
	stack/stack_init.c \
	stack/stack_free.c \
	operations/push.c \
	operations/rotate.c \
	operations/reverse_rotate.c \
	operations/swap.c

PUSH_SWAP_SRC = \
	main.c \
	$(COMMON_SRC) \
	sorting/sort.c \
	sorting/sort_simple.c \
	sorting/sort_small.c \
	sorting/sort_medium.c \
	sorting/sort_complex.c \
	sorting/sort_adaptive.c \
	sorting/sort_chunk.c \
	sorting/sort_radix.c \
	sorting/sort_utils.c \
	metrics/disorder.c \
	metrics/benchmark.c

BONUS_SRC = \
	checker/checker.c \
	checker/checker_utils.c \
	$(COMMON_SRC) \
	$(GNL_DIR)/get_next_line.c \
	$(GNL_DIR)/get_next_line_utils.c

OBJ = $(PUSH_SWAP_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(FT_PRINTF) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(FT_PRINTF) $(LIBFT) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(BONUS_SRC) $(FT_PRINTF) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_INCLUDES) $(BONUS_SRC) \
		$(FT_PRINTF) $(LIBFT) -o $(BONUS)

$(FT_PRINTF):
	$(MAKE) -C $(FT_PRINTF_DIR)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(FT_PRINTF_DIR) clean
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C $(FT_PRINTF_DIR) fclean
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
