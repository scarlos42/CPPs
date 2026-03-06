#include <iostream>
#include "Account.hpp"

int main ()
{
    Account Samuel(0);
    Account João(10);
    Account Maria(1000);

    Samuel.displayStatus();
    João.displayStatus();   

    
    Samuel.makeDeposit(100);
    Samuel.makeDeposit(100);
    Samuel.makeDeposit(100);
    Samuel.makeDeposit(100);
    João.makeDeposit(50);

    Samuel.displayStatus();
    João.displayStatus();   

    João.makeWithdrawal(60);
    Samuel.makeWithdrawal(100);

    std::cout << "Total deposits: " << Account::getNbDeposits() << std::endl;
    return 0;
}