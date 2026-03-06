C++ = c++
C++FLAGS = -Wall -Wextra -Werror -std=c++98
INFILES = main.cpp \
			HumanA.cpp \
			HumanB.cpp \
			Weapon.cpp  

OBJFILES = $(INFILES:.cpp=.o)

NAME = main

all: $(NAME)

$(NAME):$(OBJFILES)
	@$(C++) $(C++FLAGS) $(OBJFILES) -o $(NAME) 
	@echo "\033[1m\033[96mmain\033[0m [\033[92mcompiled\033[0m]"

%.o: %.cpp
	@$(C++) $(C++FLAGS) -c $< -o $@

clean:
	@rm -f $(OBJFILES)
	@echo "\033[1m\033[96mremove\033[0m    [\033[92m.o\033[0m]"

fclean: clean
	@rm -f $(NAME)
	@echo "\033[1m\033[96mremove\033[0m    [\033[92mmain\033[0m]"

re: fclean all

.PHONY: all clean fclean re