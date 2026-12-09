#^!!!!!!!!!^this is just a beta Makefile :) ^!!!!!!!!!^

SRC = operation/push.c  operation/reverse_rotation.c  operation/rotation.c  operation/swap.c \
likedlist.c  utli.c

NAME = libpush_swap
CFLAGS = -Wall -Wextra -Werror
CC = cc
OBJCS = $(SRC:.c=.o)
HEADER = push_swap.h

all : $(NAME)
	$(CC) $(CFLAGS) main.c $(NAME) -o push_swap

$(NAME) : $(OBJCS)
	ar -rcs $(NAME) $(OBJCS)

%.o : %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@
	
clean :
	rm -f $(OBJCS)
	
fclean : clean
	rm -f $(NAME)
	rm -f push_swap

re : fclean all

.PHONY : clean