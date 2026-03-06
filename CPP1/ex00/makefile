C++ = c++
C++FLAGS = -Wall -Wextra -Werror -std=c++98
INFILES = main.cpp \
			Zombie.cpp \
			newZombie.cpp \
			randomChump.cpp 

OBJFILES = $(INFILES:.cpp=.o)

NAME = zombie

all: $(NAME)

$(NAME):$(OBJFILES)
	@$(C++) $(C++FLAGS) $(OBJFILES) -o $(NAME) 
	@echo "\033[1m\033[96mmegaphone\033[0m [\033[92mturn on\033[0m]"

%.o: %.cpp
	@$(C++) $(C++FLAGS) -c $< -o $@

clean:
	@rm -f $(OBJFILES)
	@echo "\033[1m\033[96mremove\033[0m    [\033[92m.o\033[0m]"

fclean: clean
	@rm -f $(NAME)
	@echo "\033[1m\033[96mmegaphone\033[0m [\033[92mturn off\033[0m]"

re: fclean all

.PHONY: all clean fclean re