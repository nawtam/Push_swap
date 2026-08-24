# Les fonctions de la partie obligatoire
SRC_MAND	= operations2.c free_list.c ft_atoi.c ft_split.c gestion_list.c index.c is_digit.c main.c operations.c parse.c radix.c

NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
RM		= rm -rf

# Objets
OBJ_MAND	= $(SRC_MAND:.c=.o)

# Règle par défaut
all: $(NAME)

# Compilation de l'exécutable
$(NAME): $(OBJ_MAND)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ_MAND)

# Compilation des .o
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

# Nettoyage des .o
clean:
	$(RM) $(OBJ_MAND)

# Nettoyage complet
fclean: clean
	$(RM) $(NAME)

# Recompilation complète
re: fclean all

.PHONY: all clean fclean re