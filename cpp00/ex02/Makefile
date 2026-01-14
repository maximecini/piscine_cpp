# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/27 14:51:00 by rcini-ha          #+#    #+#              #
#    Updated: 2025/10/27 15:00:52 by rcini-ha         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = account
OBJDIR = obj
SRCS = src/Account.cpp \
       src/tests.cpp
OBJS = $(addprefix $(OBJDIR)/, $(notdir $(SRCS:.cpp=.o)))

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 -Isrc/classe/Account
RM = rm -f

# Colors
VERBOSE ?= 1
ifeq ($(VERBOSE),1)
  V :=
else
  V := @
endif

RED = \033[1;31m
GREEN = \033[1;32m
RESET = \033[0m

all: $(OBJDIR) $(NAME)

$(OBJDIR):
	$(V)mkdir -p $(OBJDIR)

DEP = $(OBJS:.o=.d)

$(OBJDIR)/%.o: src/%.cpp | $(OBJDIR)
	@mkdir -p $(dir $@)
	$(V)$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

-include $(DEP)

$(NAME): $(OBJS)
	$(V)$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)
	@echo "$(GREEN)[$(NAME)] Executable created ✅$(RESET)"

clean:
	@echo "$(RED)[$(NAME)] Cleaning objects$(RESET)"
	$(V)$(RM) -r $(OBJDIR)

fclean: clean
	@echo "$(RED)[$(NAME)] Cleaning all files$(RESET)"
	$(V)$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
.DEFAULT_GOAL := all
