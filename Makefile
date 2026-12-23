NAME = codexion

CC = cc
CFLAGS = -Wall -Wextra -Werror -pthread -g

//SRC_DIR = src
UTILS_DIR = utils
PARSER_DIR = parser
INC_DIR = includes

SRCS = \
		main.c \
		coders.c \
		donglers.c \
		parsing.c \
		utils.c \

OBJS = $(patsubst %.c, %.o, $(SRCS))

RM = rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -I$(INC_DIR) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
