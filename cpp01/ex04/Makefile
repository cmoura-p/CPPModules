# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/24 17:00:17 by cmoura-p          #+#    #+#              #
#    Updated: 2025/09/29 18:49:32 by cmoura-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = replace

COO = c++ -g
COOFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = 	main.cpp replaceStream.cpp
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
