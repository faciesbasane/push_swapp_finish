NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

SRCS		= main.c parsing.c split.c stack_utils.c stack_utils2.c \
			  options.c disorder.c sort.c bench.c bench_utils.c \
			  swap.c push.c rotate.c reverse_rotate.c \
			  sort_simple.c sort_medium.c sort_complex.c

OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
