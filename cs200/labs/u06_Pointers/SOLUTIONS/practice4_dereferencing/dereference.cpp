// PROGRAM: Practice dereferencing pointers

#include <iostream>
#include <string>
using namespace std;

int main()
{
    cout << "-- LOCATION POINTER PROGRAM -- " << endl;
    string locationA = "KS", locationB = "MO", locationC = "OK";

    cout << endl << "ORIGINAL TABLE" << endl;
    cout << "locationA address: " << &locationA
         << ", value: " << locationA << endl;
    cout << "locationB address: " << &locationB
         << ", value: " << locationB << endl;
    cout << "locationC address: " << &locationC
         << ", value: " << locationC << endl;
    cout << endl;

    string* ptrLocation = nullptr;
    cout << "ptrLocation is pointing to address: " << ptrLocation << endl << endl;

    ptrLocation = &locationA;
    cout << "ptrLocation is now pointing to address: " << ptrLocation << endl;
    // Assign the pointer to point to locationA's address
    cout << "CURRENT VALUE: " << *ptrLocation << endl;
    cout << "Enter a new name: ";
    // Overwrite locationA's name, via the pointer
    cin >> *ptrLocation;
    cout << endl;

    ptrLocation = &locationB;
    cout << "ptrLocation is now pointing to address: " << ptrLocation << endl;
    // TODO: `cout` the pointed-to location with `*ptrLocation`,
    // the dereferenced pointer.
    cout << "CURRENT VALUE: " << *ptrLocation << endl;              // SOLUTION
    cout << "Enter a new name: ";
    // TODO: Use a `cin>>` to overwrite `*ptrLocation`,
    // the dereferenced pointer.
    cin >> *ptrLocation;        ;                                   // SOLUTION
    cout << endl;

    ptrLocation = &locationC;
    cout << "ptrLocation is now pointing to address: " << ptrLocation << endl;
    // TODO: `cout` the pointed-to location with `*ptrLocation`,
    // the dereferenced pointer.
    cout << "CURRENT VALUE: " << *ptrLocation << endl;              // SOLUTION
    cout << "Enter a new name: ";
    // TODO: Use a `cin>>` to overwrite `*ptrLocation`,
    // the dereferenced pointer.
    cin >> *ptrLocation;                                            // SOLUTION

    cout << endl << endl << "UPDATED TABLE" << endl;
    cout << "locationA address: " << &locationA
         << ", value: " << locationA << endl;
    cout << "locationB address: " << &locationB
         << ", value: " << locationB << endl;
    cout << "locationC address: " << &locationC
         << ", value: " << locationC << endl;
    cout << endl;

    return 0;
}
