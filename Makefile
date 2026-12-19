SRC = linkedlist.c revers_rotation_bonus.c rotation_bonus.c push_bonus.c main_bonus.c swap_bonus.c parser.c ft_is.c desorder.c \
get_next_line/get_next_line.c  get_next_line/get_next_line_utils.c check.c 
NAME = checker
CFLAGS = -Wall -Wextra -Werror -g
CC = cc
OBJCS = $(SRC:.c=.o)
HEADER = push_swap_bonus.h

all : $(NAME)

$(NAME) : $(OBJCS)
	$(CC) $(CFLAGS) $(OBJCS) -o $(NAME)

%.o : %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@
	
clean :
	rm -f $(OBJCS)
	
fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : clean