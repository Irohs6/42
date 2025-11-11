
NAME = libft.a
CC = cc
CFLAGS = -Wall -Wextra -Werror -I include
AR = ar rcs

# Categories (explicit lists, no wildcard usage)
SRCS_MEM = 
			src/ft_memset.c 
			src/ft_bzero.c 
			src/ft_memcpy.c src/
			ft_memmove.c src/
			ft_memchr.c src/
			ft_memcmp.c src/
			ft_calloc.c
SRCS_STR = 
			src/ft_strlen.c 
			src/ft_strdup.c 
			src/ft_strlcpy.c 
			src/ft_strlcat.c 
			src/ft_strchr.c 
			src/ft_strrchr.c 
			src/ft_strncmp.c 
			src/ft_strnstr.c 
			src/ft_substr.c 
			src/ft_strjoin.c 
			src/ft_strtrim.c 
			src/ft_split.c
SRCS_CHAR = 
			src/ft_isalpha.c 
			src/ft_isdigit.c 
			src/ft_isalnum.c 
			src/ft_isascii.c 
			src/ft_isprint.c 
			src/ft_toupper.c 
			src/ft_tolower.c 
			src/ft_putchar_fd.c 
			src/ft_putstr_fd.c 
			src/ft_putendl_fd.c 
			src/ft_putnbr_fd.c
SRCS_LST = 
			src/ft_lstnew.c 
			src/ft_lstadd_front.c 
			src/ft_lstsize.c 
			src/ft_lstlast.c 
			src/ft_lstadd_back.c 
			src/ft_lstdelone.c 
			src/ft_lstclear.c 
			src/ft_lstiter.c 
			src/ft_lstmap.c
SRCS_CONV = 
			src/ft_atoi.c 
			src/ft_itoa.c

SRCS = $(SRCS_MEM) $(SRCS_STR) $(SRCS_CHAR) $(SRCS_LST) $(SRCS_CONV)
OBJS = $(SRCS:.c=.o)

# Bonus sources (empty by default). To use bonuses, call:
# make BONUS_SRCS="src/ft_x_bonus.c src/ft_y_bonus.c"
BONUS_SRCS =
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

.PHONY: all clean fclean re bonus test

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

# Pattern rule for compiling objects
src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

bonus: $(BONUS_OBJS)
	@printf "Building bonus objects...\n"
	$(AR) $(NAME) $(OBJS) $(BONUS_OBJS)

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) test_ft test_ft.exe

re: fclean all

test: all
	$(CC) $(CFLAGS) tests/test_ft.c -L. -lft -o test_ft
	./test_ft
