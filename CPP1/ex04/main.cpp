#include <fstream>
#include <iostream>
#include <string>

int main(int ac, char **av)
{
    std::string filename = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];

    if (ac != 4) {
        std::cout << "Usage: ./main <filename> <s1> <s2>" << std::endl;
        return 1;
    }
    if (s1.empty()) {
        std::cout << "Error: s1 cannot be empty" << std::endl;
        return 1;
    }

    std::ifstream infile(filename.c_str()); //c_str() to convert std::string to const char* for ifstream constructor that does not accept std::string directly in C++98.
    if (!infile) {
        std::cout << "Error: could not open input file" << std::endl;
        return 1;
    }

    std::string outFilename = filename + ".replace";
    std::ofstream outfile(outFilename.c_str());
    if (!outfile) {
        std::cout << "Error: could not create output file" << std::endl;
        return 1;
    }

    std::string text;
    std::getline(infile, text, '\0');

    std::string output;
    std::string::size_type idx = 0; //use size_type for string indices and functions returning size or position
    std::string::size_type found;   //like find(), substr(), size(), length(), npos().

    while (true)
    {
        found = text.find(av[2], idx);
        if (found == std::string::npos) {
            output += text.substr(idx);
            break;
        }
        output += text.substr(idx, found - idx);
        output += av[3];
        idx = found + std::string(av[2]).length();
    }

    outfile << output;
    infile.close(); //its not mandatory, because the destroyer closes when it goes out of scope.
    outfile.close();
    return 0;
}
