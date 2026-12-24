NAME = checker

CC = cc

FLAGS = -Wall -Werror -Wextra

SRC = list.c push.c rotating.c rrotating.c \
		swape.c main.c organization.c parcing.c checker.c get_next_line.c \
		get_next_line_utils.c

OBJ = $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(FLAGS) -o $@ $^

%.o : %.c push_swap_bonus.h
	$(CC) $(FLAGS) -c $< -o $@

clean :
	rm -rf $(OBJ)

fclean : clean
	rm -rf $(NAME)

re : fclean all

.PHONY : clean
