##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	sokoban.c	\
		src/load_file_in_mem.c	\
		src/my_str_to_word_array.c	\
		src/movements.c	\
		src/endgame.c

OBJ	=	$(SRC)

NAME = my_sokoban

$(NAME):	makelib
		gcc -o $(NAME) $(SRC) -I include/ -L lib/my/ -lmy -lncurses -g

all:	makelib

makelib:
	make -C lib/my

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean $(NAME)
