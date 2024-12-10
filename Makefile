CC = cc
CFLAGS = -Wall -Wextra -Werror

NAME = prog

SRC_FILES = main.c get_next_line.c get_next_line_utils.c
OBJ_FILES = $(SRC_FILES:.c=.o)

all: $(NAME)

$(NAME) : $(OBJ_FILES)
	@$(CC) $(CFLAGS) -o$@ $^
	@echo "##############get next line###############\n"
	@./$(NAME)

v : all
	@valgrind --leak-check=full ./$(NAME)

%.o : %.c
	@$(CC) $(CFLAGS) -o $@ -c $^

fclean :
	@$(RM) $(OBJ_FILES)
	@$(RM) $(NAME)

re : fclean all

.PHONY : all fclean re v
