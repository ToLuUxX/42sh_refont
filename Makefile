##
## EPITECH PROJECT, 2026
## 42sh_refont
## File description:
## Makefile
##

SRC		=	$(shell find src/ -type f -name "*.c")

OBJ		=	$(SRC:.c=.o)

NAME	=	42sh

CC		=	gcc

CFLAGS	=	-W -Wall -Wextra -I includes/

all: 	$(OBJ)
	$(CC) -o $(NAME) $(CFLAGS) main.c $(OBJ)

clean:
	rm -f *~ *# vgcore*

fclean:	clean
	rm -f $(NAME) $(OBJ)

re:		fclean all

.PHONY:	all clean fclean re
