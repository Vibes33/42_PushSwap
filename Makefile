NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
       parsing.c \
       parsing_utils.c \
       split.c \
       split_utils.c \
       stack_init.c \
       stack_utils.c \
       operations_push.c \
       operations_swap.c \
       operations_rotate.c \
       operations_reverse_rotate.c \
       algorithm.c \
       sort.c \
       cost_calculation.c \
       rotation_utils.c \
       utils.c

OBJS = $(SRCS:.c=.o)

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
