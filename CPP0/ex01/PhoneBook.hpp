#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iostream>
#include <iomanip>

class PhoneBook
{
private:
    Contact contacts[8];
    int nextIndex;
    int totalContacts;

    
public:
    PhoneBook();
    
    std::string formatField(const std::string &str) const;
    void addContact(const Contact &newContact);
    void displayContacts() const;
    void displayDetails(int index) const;
};

#endif
