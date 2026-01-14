# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#              #
#    Updated: 2025/11/26 07:42:23 by rcini-ha         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= btc

CC			= c++
CFLAGS		= -Wall -Wextra -Werror -std=c++98
INCLUDES	= -I./includes -I./class/BitcoinExchang -I./template -I./class/Fixed
OBJ_DIR	= obj

SRCS		= src/main.cpp \
			src/utils.cpp \
			class/BitcoinExchang/BitcoinExchange.cpp \
			class/Fixed/Fixed.cpp

OBJS		= $(SRCS:%.cpp=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "✓ $(NAME) compiled successfully!"

$(OBJ_DIR)/%.o: %.cpp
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
