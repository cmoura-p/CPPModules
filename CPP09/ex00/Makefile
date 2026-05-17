# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/01 13:19:39 by cmoura-p          #+#    #+#              #
#    Updated: 2026/05/16 15:25:14 by cmoura-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = BitcoinExchange

COO = c++ -g
COOFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = 	main.cpp BitcoinExchange.cpp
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
