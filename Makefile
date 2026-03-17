
ASM =	nasm

NAME =	libasm.so

SRC = 	./src/strlen.asm	\
		./src/strchr.asm	\
		./src/strrchr.asm	\
		./src/memset.asm	\
		./src/memcpy.asm	\
		./src/strcmp.asm	\
		./src/strncmp.asm	\
		./src/strstr.asm	\
		./src/strpbrk.asm	\
		./src/strcspn.asm	\
		./src/strcasecmp.asm	\
		./src/memmove.asm	\

OBJ = 	$(SRC:.asm=.o)

FLAGS =	-f elf64

all :	$(NAME)

$(NAME) :	$(OBJ)
	ld -shared -o $(NAME) $(OBJ)

%.o : %.asm
	$(ASM) $(FLAGS) -o $@ $<

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all

tests_run: re
	gcc tests/*.c -Iinclude -o unit_test --coverage -lcriterion -L/libasm.so
	./unit_test

tests_clean: fclean
	rm -f unit_test*

.Phony : all re clean fclean tests_run tests_clean