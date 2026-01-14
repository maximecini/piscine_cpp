# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/28 00:00:00 by rcini-ha          #+#    #+#              #
#    Updated: 2025/11/28 13:42:11 by rcini-ha         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= PmergeMe

CC			= c++
CFLAGS		= -Wall -Wextra -Werror -std=c++98
INCLUDES	= -I./includes -I./class/PmergeMe -I./class/TokenParser -I./class/MergeInsertionSorter
OBJ_DIR		= obj

SRCS		= src/main.cpp \
			src/utils.cpp \
			class/PmergeMe/PmergeMe.cpp \
			class/TokenParser/TokenParser.cpp \
			class/MergeInsertionSorter/MergeInsertionSorter.cpp \

OBJS		= $(SRCS:%.cpp=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "[OK] $(NAME) compiled successfully"

$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR)
	@echo "[OK] Object files removed"

fclean: clean
	@rm -f $(NAME)
	@echo "[OK] $(NAME) removed"

re: fclean all

.PHONY: all clean fclean re
