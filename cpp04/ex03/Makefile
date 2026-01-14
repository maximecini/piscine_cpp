# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#              #
#    Updated: 2025/11/14 04:14:25 by rcini-ha         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= ex03

CC	= c++
CFLAGS	= -Wall -Wextra -Werror -std=c++98
INCLUDES =	-I./includes \
		-I./src \
		-I./src/classe/AMateria \
		-I./src/classe/Cure \
		-I./src/classe/Ice \
		-I./src/classe/ICharacter \
		-I./src/classe/Character \
		-I./src/classe/IMateriaSource \
		-I./src/classe/MateriaSource

SRC_DIR	= src
OBJ_DIR	= obj

SRCS = \
	main.cpp \
	classe/AMateria/AMateria.cpp \
	classe/ICharacter/ICharacter.cpp \
	classe/Character/Character.cpp \
	classe/Ice/Ice.cpp \
	classe/Cure/Cure.cpp \
	classe/IMateriaSource/IMateriaSource.cpp \
	classe/MateriaSource/MateriaSource.cpp

OBJS = $(addprefix $(OBJ_DIR)/,$(SRCS:.cpp=.o))

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "✓ $(NAME) compiled successfully!"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR)
	@echo "✓ Object files removed"

fclean: clean
	@rm -f $(NAME)
	@echo "✓ $(NAME) removed"

re: fclean all

.PHONY: all clean fclean re
