# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/01 13:19:39 by cmoura-p          #+#    #+#              #
#    Updated: 2026/04/20 14:45:40 by cmoura-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = span

COO = c++ -g
COOFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = 	main.cpp Span.cpp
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
