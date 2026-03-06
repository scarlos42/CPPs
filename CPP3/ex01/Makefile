CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = main.cpp \
	ClapTrap.cpp \
	ScavTrap.cpp

OBJ = $(SRC:.cpp=.o)

NAME = claptrap

all: $(NAME)

$(NAME): $(OBJ)
	@$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)
	@echo "\033[1m\033[96mclaptrap\033[0m [\033[92mcompiled\033[0m]"

%.o: %.cpp
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJ)
	@echo "\033[1m\033[96mremove\033[0m   [\033[92m.o\033[0m]"

fclean: clean
	@rm -f $(NAME)
	@echo "\033[1m\033[96mclaptrap\033[0m [\033[92mremoved\033[0m]"

re: fclean all

.PHONY: all clean fclean re