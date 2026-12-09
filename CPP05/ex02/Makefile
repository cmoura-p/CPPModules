NAME = Bureaucrat

COO = c++ -g
COOFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = 	main.cpp \
		Bureaucrat.cpp AForm.cpp \
		ShrubberyCreationForm.cpp \
		RobotomyRequestForm.cpp \
		PresidentialPardonForm.cpp

OBJ = $(SRC:.cpp=.o)

RM = rm -f

$(NAME): $(OBJ)
	@echo "Creating $(NAME) ex02"
	@$(COO) $(COOFLAGS) -o $(NAME) $(OBJ)
	@echo "Abstraction exercise created successfully ✔️"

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
