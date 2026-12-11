#^!!!!!!!!!^this is just a beta Makefile :) ^!!!!!!!!!^

SRC = operation/push.c  operation/reverse_rotation.c  operation/rotation.c  operation/swap.c \
likedlist.c  utli.c desorder.c main.c medium.c

NAME = push_swap
CFLAGS = -Wall -Wextra -Werror -g
CC = cc
OBJCS = $(SRC:.c=.o)
HEADER = push_swap.h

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