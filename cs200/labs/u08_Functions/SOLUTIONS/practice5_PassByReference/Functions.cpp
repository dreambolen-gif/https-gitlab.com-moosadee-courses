#include "Functions.h"

#include <iostream>
#include <iomanip>
using namespace std;

// FUNCTION DEFINITIONS

// These are pass-by-reference, so the parameters have access to
// the actual arguments in main(). Any changes made in this function
// will be reflected back in main().
void NewAccount( int& lastAccount, BankAccount& checking, BankAccount& savings )
{
    lastAccount++; // Next new account will be at a new ID

    checking.balance = rand() % 1000;                               // SOLUTION
    savings.balance = rand() % 1000;                                // SOLUTION
    checking.memberId = lastAccount;                                // SOLUTION
    savings.memberId = lastAccount;                                 // SOLUTION

    cout << "New checking and saving accounts created "
        "for account #" << checking.memberId << "."
         << endl;
}

// These are const pass-by-reference so the information can't be
// overwritten inside the function, but passing the arguments is
// still more efficient than a copy.
void DisplayAccounts( const BankAccount& checking, const BankAccount& savings )
{
    cout << setw( 10 ) << checking.memberId
         << setw( 15 ) << "CHECKING"
         << setw( 10 ) << checking.balance
         << endl;
    cout << setw( 10 ) << savings.memberId
         << setw( 15 ) << "SAVINGS"
         << setw( 10 ) << savings.balance
         << endl;
}
