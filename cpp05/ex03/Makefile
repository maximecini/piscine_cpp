# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/07 16:15:00 by rcini-ha          #+#    #+#              #
#    Updated: 2025/11/16 11:20:12 by rcini-ha         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= Bureaucrat

CC			= c++
CFLAGS		= -Wall -Wextra -Werror -std=c++98
INCLUDES	= -I./includes -I./src/class/Bureaucrat -I./src/class/AForm -I./src/class/ShrubberyCreationForm \
		-I./src/class/RobotomyRequestForm -I./src/class/PresidentialPardonForm -I./src/class/Intern

SRC_DIR		= src
OBJ_DIR		= obj

SRCS		= $(SRC_DIR)/main.cpp \
			$(SRC_DIR)/class/Bureaucrat/Bureaucrat.cpp \
			$(SRC_DIR)/class/AForm/AForm.cpp \
			$(SRC_DIR)/class/ShrubberyCreationForm/ShrubberyCreationForm.cpp \
			$(SRC_DIR)/class/RobotomyRequestForm/RobotomyRequestForm.cpp \
			$(SRC_DIR)/class/PresidentialPardonForm/PresidentialPardonForm.cpp \
			$(SRC_DIR)/class/Intern/Intern.cpp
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
