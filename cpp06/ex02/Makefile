# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/19 16:40:00 by rcini-ha          #+#    #+#              #
#    Updated: 2025/11/19 16:40:00 by rcini-ha         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= Base

CC			= c++
CFLAGS		= -Wall -Wextra -Werror -std=c++98
INCLUDES	= -I./includes -I./src/class/Base

SRC_DIR		= src
OBJ_DIR		= obj

SRCS		= $(SRC_DIR)/main.cpp \
	      $(SRC_DIR)/class/Base/Base.cpp \
	      $(SRC_DIR)/class/Base/A/A.cpp \
	      $(SRC_DIR)/class/Base/B/B.cpp \
	      $(SRC_DIR)/class/Base/C/C.cpp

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

re: fclean

.PHONY: all clean fclean re
