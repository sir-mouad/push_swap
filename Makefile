CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = push_swap.c indexing.c operations.c helpers_1.c algo.c \
		ft_atoi.c small_sort.c  ft_split.c split_input.c helpers_2.c
OBJS = $(SRCS:.c=.o)
NAME = push_swap
all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
%.o:%.c
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re : fclean all

.PHONY: clean