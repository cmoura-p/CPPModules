# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/01 13:19:39 by cmoura-p          #+#    #+#              #
#    Updated: 2026/05/27 16:55:36 by cmoura-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = PmergeMe

COO = c++ -g -O0
COOFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = 	main.cpp PmergeMe.cpp
OBJ = $(SRC:.cpp=.o)

RM = rm -f

$(NAME): $(OBJ)
	@echo "Creating $(NAME)"
	@$(COO) $(COOFLAGS) -o $(NAME) $(OBJ)
	@echo "$(NAME) created successfully ✔️"

all: $(NAME)

%.o: %.cpp
	@$(COO) $(COOFLAGS) -c $< -o $@

clean:
	@$(RM) $(OBJ)
	@echo "Object files cleaned"

fclean: clean
	@$(RM) $(NAME)
	@echo "Binary $(NAME) cleaned"
	@echo "ALL cleaned"

re: fclean all

.PHONY: all clean fclean re
