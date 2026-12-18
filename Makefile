NAME = push_swap
CC = cc -Wall -Wextra -Werror

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = create_stack.c simple_algorithm.c \
create_stack_utils.c operations1.c simple_algorithm_utils.c \
operations2.c sorting_strategies.c main.c benchmark.c benchmark_utils.c \
mid_algorithm.c ft_sqrt.c complex_algorithm.c small_stack.c
OBJS = $(SRCS:.c=.o)

all: makelibft $(NAME)

makelibft:
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	$(CC)  $(OBJS) $(LIBFT) -o $(NAME)

%.o:%.c push_swap.h
	$(CC) -I$(LIBFT_DIR) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all
.PHONY: all clean fclean re makelibft