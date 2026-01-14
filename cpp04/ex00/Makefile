# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#              #
#    Updated: 2025/11/12 12:28:37 by rcini-ha         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= ex00

CC			= c++
CFLAGS		= -Wall -Wextra -Werror -std=c++98
INCLUDES	= -I./includes -I./src/classe -I./src/classe/Animal -I./src/classe/Animal/Dog -I./src/classe/Animal/Cat -I./src/classe/WrongAnimal

SRC_DIR		= src
OBJ_DIR		= obj

SRCS		= $(SRC_DIR)/main.cpp \
		  $(SRC_DIR)/classe/Animal/Animal.cpp \
		  $(SRC_DIR)/classe/Animal/Dog/Dog.cpp \
		  $(SRC_DIR)/classe/Animal/Cat/Cat.cpp \
		  $(SRC_DIR)/classe/WrongAnimal/WrongAnimal.cpp \
		  $(SRC_DIR)/classe/WrongAnimal/WrongCat.cpp

OBJS		= $(SRCS:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)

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
