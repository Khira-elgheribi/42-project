
INCLUDE = -I.
NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = algo.c operation.c parsing.c utils_algo.c utils_parsing.c utils_parsing2.c main.c algo_for_5.c

OBJ = $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

%.o : %.c 
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re