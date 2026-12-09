# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/02 19:08:07 by cmoura-p          #+#    #+#              #
#    Updated: 2025/09/06 10:26:07 by cmoura-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = phonebook

COO = c++ -g
#COOFLAGS = -Wall -Wextra -Werror
COOFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = 	main.cpp \
		phoneBook.cpp \
		contactList.cpp \
		utils.cpp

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
