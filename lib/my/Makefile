##
## EPITECH PROJECT, 2020
## Makefile
## File description:
## Makefile
##

SRC	=	my_putstr.c	\
		my_putchar.c	\
		my_swap.c	\
		my_strncat.c	\
		my_strlen.c	\
		my_strcpy.c	\
		my_strcat.c	\
		my_revstr.c	\
		my_putstr.c	\
		my_put_nbr.c	\
		my_strcmp.c	\
		my_putchar.c	\
		my_strncpy.c	\
		my_isneg.c	\
		my_getnbr.c	\
		my_strdup.c	\
		my_str_int.c

OBJ	=	$(SRC:.c=.o)

NAME	=	libmy.a

all:    $(NAME)

$(NAME):	$(OBJ)
		ar rc $(NAME) $(OBJ)
		cp $(NAME) ../
clean:
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~

re:	clean all

all:	clean
