##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	sokoban.c	\
		src/help.c	\
		src/init.c	\
		src/load_file_in_mem.c	\
		src/my_str_to_word_array.c	\
		src/game.c	\
		src/movements.c	\
		src/endgame.c

OBJ = $(SRC:.c=.o)

CFLAGS += -I./include -g3

LIB	=	-L./lib/my -lmy -lncurses

NAME = my_sokoban

$(NAME):	$(OBJ)
		make -C lib/my
		gcc -o $(NAME) $(OBJ) $(LIB)

all:	$(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re
