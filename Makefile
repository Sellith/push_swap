#---------------------------------------------------#
#            information de compilation             #
#---------------------------------------------------#

TARGET		=	$(BIN_DIR)/push_swap
CC 			=	gcc
CFLAGS 		=	-Wall -Werror -Wextra

#---------------------------------------------------#
#                COLORS DECLARATION                 #
#---------------------------------------------------#

RED			=	\033[31m
GRN			=	\033[32m
YLW			=	\033[33m
CRESET		=	\033[0m

#---------------------------------------------------#
#                 DIRECTORY PATHES                  #
#---------------------------------------------------#

SRC_DIR		=	src
GNL_DIR		=	Get_Next_line
OBJ_GNL_DIR	=	build/gnl
OBJ_DIR		=	build/src
OBJ_BIN		=	build/bin
BIN_DIR		=	bin

#---------------------------------------------------#
#                     ALL FILES                     #
#---------------------------------------------------#

ARCHIVES	=	$(OBJ_BIN)/libft.a $(OBJ_BIN)/printf.a

SRC			=	parsing.c exit_free.c main.c utils.c to_stack.c indexage.c algorithmie.c \
				rotate.c reverse_rotate.c swap.c push.c sort_check.c

INC_FLAGS	=	$(SRC_DIR)/push_swap.h	\

#---------------------------------------------------#
#                      OBJECTS                      #
#---------------------------------------------------#

OBJS	=	$(patsubst %.c, $(OBJ_DIR)/%.o, $(SRC))

all: 	$(TARGET)

$(TARGET): $(OBJS)
	@$(MAKE) -C libft/ --no-print-directory
	@$(MAKE) -C ft_printf/ --no-print-directory
	@mkdir -p $(BIN_DIR)
	@$(CC) $(OBJS) -o $@ $(ARCHIVES)
	@echo "-------------------------------------------------- \
 	$(GRN)\n\nInfo : Fichiers sources compilés !\n\n$(CRESET)\
	--------------------------------------------------\n"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	@$(CC) $(CFLAGS) -o $@ -c $< -g

re:		fclean all

clean:
	@$(MAKE) clean -C libft/ --no-print-directory
	@$(MAKE) clean -C ft_printf/ --no-print-directory
	@rm -f $(OBJS)
	@echo "-------------------------------------------------- \
 	$(GRN)\n\nInfo : Fichiers objets nettoyés !\n\n$(CRESET)\
	--------------------------------------------------\n"

fclean:	clean
	@rm -f $(ARCHIVES)
	@rm -f $(TARGET)
	@echo "-------------------------------------------------- \
 	$(GRN)\n\nInfo : Binaires nettoyés !\n\n$(CRESET)\
	--------------------------------------------------\n"

.PHONY: all re clean fclean
