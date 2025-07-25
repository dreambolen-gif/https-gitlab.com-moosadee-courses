#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <string>
#include <ctime>
using namespace std;

#include "BankAccount.h"
#include "Functions.h"

// Build this program with:
// g++ *.h *.cpp

int main()
{
    cout << endl << "## BANK PRORGAM ####" << string(60, '#')
         << endl << endl;
    cout << fixed << setprecision( 2 ) << left;
    srand( time( NULL ) ); // Seed random number generator
    int lastAccount = 5000;

    BankAccount myChecking, mySavings;
    BankAccount yourChecking, yourSavings;

    // TODO: Call NewAccount.
    NewAccount( lastAccount, myChecking, mySavings );               // SOLUTION
    NewAccount( lastAccount, yourChecking, yourSavings );           // SOLUTION

    cout << endl << "-- VIEW ACCOUNTS ---" << string(60, '-')
         << endl << endl;
    cout << setw( 10 ) << "MEM ID"
         << setw( 15 ) << "TYPE"
         << setw( 10 ) << "BALANCE"
         << endl << string( 35, '-' ) << endl;

    // Calling pass-by-reference arguments looks the same as normal.
    DisplayAccounts( myChecking, mySavings );
    cout << string( 35, '-' ) << endl;
    DisplayAccounts( yourChecking, yourSavings );

    return 0;
}
