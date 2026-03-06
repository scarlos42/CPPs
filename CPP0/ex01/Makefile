C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -std=c++98
INFILES = 	main.cpp\
			Contact.cpp\
			PhoneBook.cpp\

OBJFILES = $(INFILES:.cpp=.o)

NAME = phonebook

all: $(NAME)

$(NAME):$(OBJFILES)
	@$(C++) $(C++_FLAGS) $(OBJFILES) -o $(NAME) 
	@echo "\033[1m\033[96mPhonebook\033[0m [\033[92mReady\033[0m]"
%.o: %.cpp
	@$(C++) $(C++_FLAGS) -c $< -o $@

clean:
	@rm -f $(OBJFILES)
	@echo "\033[1m\033[96mRemove\033[0m    [\033[92m.o\033[0m]"

fclean: clean
	@rm -f $(NAME)
	@echo "\033[1m\033[96mRemove\033[0m    [\033[92m.\Phonebook\033[0m]"

re: fclean all

.PHONY: all clean fclean re