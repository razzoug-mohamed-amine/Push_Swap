NAME = push_swap

NAME_BONUS = checker

CC = cc

FLAGS = -Wall -Werror -Wextra

SRC = adaptive.c bench.c complex.c disorder.c list.c main.c medium.c organization.c \
		parcing.c push.c rotating.c rrotating.c simple.c swape.c 

SRC_BONUS = checker_bonus.c  get_next_line_utils.c  main_bonus.c      parcing_bonus.c  rrotating_bonus.c \
get_next_line.c  list_bonus.c      organization_bonus.c  push_bonus.c     rotating_bnus.c    swape_bonus.c

OBJ = $(SRC:.c=.o)

OBJ_BONUS = $(SRC_BONUS:.c=.o)

all : $(NAME)

bonus : $(NAME_BONUS)

$(NAME) : $(OBJ)
	$(CC) $(FLAGS) -o $@ $(OBJ)

$(NAME_BONUS) : $(OBJ_BONUS)
	$(CC) $(FLAGS) -o $@ $(OBJ_BONUS)

$(OBJ): %.o : %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

$(OBJ_BONUS): %.o : %.c push_swap_bonus.h
	$(CC) $(FLAGS) -c $< -o $@

clean :
	rm -rf $(OBJ) $(OBJ_BONUS)

fclean : clean
	rm -rf $(NAME) $(NAME_BONUS)

re : fclean all

.PHONY : clean