NAME = ft_display_file
ARCHIVO_ENTRADA = ft_argumento.txt
CC = gcc
INCDIR = ./includes
CFLAGS = -Wall -Wextra -Werror -I$(INCDIR)

SRCS = ft_display_file.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

run: $(NAME)
	./$(NAME) $(ARCHIVO_ENTRADA)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)
		
re: fclean all
