NAME = push_swap

CC = cc

FLAGS = -Wall -Werror -Wextra

SRC = adaptive.c bench.c complex.c disorder.c list.c main.c medium.c organization.c \
		parcing.c push.c rotating.c rrotating.c simple.c swape.c 

OBJ = $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(FLAGS) -o $@ $^

%.o : %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

clean :
	rm -rf $(OBJ)

fclean : clean
	rm -rf $(NAME)

re : fclean all

.PHONY : clean