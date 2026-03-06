#include <iostream>
#include <string>

// Main function demonstrating pointers and references
// both use the same memory address as the original variable.
// references can change the value of the variable they reference, but cannot be made to reference another variable.

int main (){

std::string message = "HI THIS IS BRAIN";
std::string* stringPTR = &message;
std::string& stringREF = message;   

std::cout << "----- Memory address ------" << std::endl;
std::cout << &message << std::endl;
std::cout << stringPTR << std::endl;
std::cout << &stringREF << std::endl;

std::cout << "----- variable value ------" << std::endl;
std::cout << "str = " << message << std::endl;
std::cout << "ptr = " <<*stringPTR << std::endl;    
std::cout << "ref = " <<stringREF << std::endl;    

return 0;
}