#include <iostream>
#include <string>
using namespace std;

int main()
{
    bool bool1, bool2, bool3, bool4, bool5;
    int int1, int2, int3, int4, int5;

    cout << "int1's address is: " << &int1 << endl;
    // TODO: Display the address of each int variable
    cout << "int2's address is: " << &int2 << endl;                 // SOLUTION
    cout << "int3's address is: " << &int3 << endl;                 // SOLUTION
    cout << "int4's address is: " << &int4 << endl;                 // SOLUTION
    cout << "int5's address is: " << &int5 << endl;                 // SOLUTION
    cout << endl;                                                   
                                                                   
    cout << "bool1's address is: " << &bool1 << endl;               
    // TODO: Display the address of each bool variable              
    cout << "bool2's address is: " << &bool2 << endl;               // SOLUTION
    cout << "bool3's address is: " << &bool3 << endl;               // SOLUTION
    cout << "bool4's address is: " << &bool4 << endl;               // SOLUTION
    cout << "bool5's address is: " << &bool5 << endl;               // SOLUTION
    cout << endl;


    return 0;
}
