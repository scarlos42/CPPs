#ifndef MAIN_HPP
#define MAIN_HPP

#include "PhoneBook.hpp"
#include <string>

std::string getUserInput(const std::string &message);
void add_contact(PhoneBook *phoneBook);
void search_contact(PhoneBook *phoneBook);

#endif
