#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

// Constructor, initializes the index and total contacts
PhoneBook::PhoneBook() : nextIndex(0), totalContacts(0) {}

// for truncate stings
std::string PhoneBook::formatField(const std::string &str) const
{
    if (str.length() > 10)  
        return str.substr(0, 9) + ".";
    else
        return str;
}

// Add a new contact storing it in a circular manner
void PhoneBook::addContact(const Contact &newContact)
{
    contacts[nextIndex] = newContact;
    nextIndex = (nextIndex + 1) % 8; 
    if (totalContacts < 8)
        totalContacts++;
}

// Show contacts summary
void PhoneBook::displayContacts() const
{
    
    std::cout << std::endl;
    std::cout << std::right; // alinhamento à direita
    std::cout << std::setw(10) << "Index" << "|"
              << std::setw(10) << "First Name" << "|"
              << std::setw(10) << "Last Name" << "|"
              << std::setw(10) << "Nickname" << "|" << std::endl;

    for (int i = 0; i < totalContacts; ++i)
    {
        std::cout << std::setw(10) << i << "|"
                  << std::setw(10) << formatField(contacts[i].getFirstName()) << "|"
                  << std::setw(10) << formatField(contacts[i].getLastName()) << "|"
                  << std::setw(10) << formatField(contacts[i].getNickname()) << "|" << std::endl;
    }
}

// show contacts info
void search_contact(PhoneBook *phoneBook)
{
    phoneBook->displayContacts();

    std::string input;
    std::cout << "\nType the index of the contact to view details"
        << " (or press 'Enter' to return to the main menu): ";
    std::getline(std::cin, input);
    if (input.empty())
    {
        return;
    }
    int index = 0;
    for (size_t i = 0; i < input.length(); i++) //Atoi
        index = index * 10 + (input[i] - '0');
    phoneBook->displayDetails(index); //valid range and display contact details
}
