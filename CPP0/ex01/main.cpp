#include "main.hpp"
#include <iostream>
#include <sstream>
#include <iomanip>

// for truncate stings
std::string formatField(const std::string &str)
{
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    else
        return str;
}

std::string getUserInput(const std::string &message)
{
    std::string user_input;
    while (user_input.empty())
    {
        std::cout << message;
        std::getline(std::cin, user_input);
    }
    return user_input;
}

void add_contact(PhoneBook *phoneBook)
{
    Contact newContact;

    newContact.setFirstName(getUserInput("Enter first name: "));
    newContact.setLastName(getUserInput("Enter last name: "));
    newContact.setNickname(getUserInput("Enter nickname: "));
    newContact.setPhoneNumber(getUserInput("Enter phone number: "));
    newContact.setDarkestSecret(getUserInput("Enter darkest secret: "));
    phoneBook->addContact(newContact);
}

void PhoneBook::displayDetails(int index) const
{
    if (index < 0 || index >= totalContacts)
    {
        std::cout << "\033[31mInvalid index!\033[0m" << std::endl;
        return;
    }
    const Contact &c = contacts[index];
    std::cout << std::endl;
    std::cout << "First Name: " << c.getFirstName() << std::endl;
    std::cout << "Last Name: " << c.getLastName() << std::endl;
    std::cout << "Nickname: " << c.getNickname() << std::endl;
    std::cout << "Phone Number: " << c.getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret: " << c.getDarkestSecret() << std::endl;
}

int main()
{
    PhoneBook phoneBook;
    std::string command;

    while (true)
    {
        std::cout << "\nType ADD to save a new contact, SEARCH to search or EXIT to exit" << std::endl;
        std::cout << "Enter command: ";
        if (!std::getline(std::cin, command))
            return 1;
        if (command == "ADD")
            add_contact(&phoneBook);
        else if (command == "SEARCH")
            search_contact(&phoneBook);
        else if (command == "EXIT")
            break;
        else
            std::cout << "Invalid command!" << std::endl;
    }

    return 0;
}
