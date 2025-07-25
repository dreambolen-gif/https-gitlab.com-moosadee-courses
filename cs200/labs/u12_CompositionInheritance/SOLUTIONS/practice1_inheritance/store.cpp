#include <iostream>
#include <vector>
#include <string>
using namespace std;

#include "People.h"

int main()
{
    vector<Person> people(2);
    vector<Customer> customers(2);
    vector<Employee> employees(2);

    people[0].SetName( "Maryam" );                                  // SOLUTION
    people[1].SetName( "Jazmine" );                                 // SOLUTION

    customers[0].SetName( "Jay" );                                  // SOLUTION
    customers[0].AddTransaction( 10 );                              // SOLUTION
    customers[0].AddTransaction( 20 );                              // SOLUTION
    customers[0].AddTransaction( 30 );                              // SOLUTION
    customers[1].SetName( "Manuel" );                               // SOLUTION
    customers[1].AddTransaction( 100 );                             // SOLUTION

    employees[0].SetName( "Erin" );                                 // SOLUTION
    employees[0].SetWage( 15 );                                     // SOLUTION
    employees[1].SetName( "Aaron" );                                // SOLUTION
    employees[1].SetWage( 14 );                                     // SOLUTION

    cout << endl << string( 80, '-' ) << endl << "PEOPLE:" << endl;
    for ( auto& person : people )
    {
        person.Display();
    }

    cout << endl << string( 80, '-' ) << endl << "EMPLOYEES:" << endl;
    for ( auto& employee : employees )
    {
        employee.Display();
    }

    cout << endl << string( 80, '-' ) << endl << "CUSTOMERS:" << endl;
    for ( auto& customer : customers )
    {
        customer.Display();
    }


    return 0;
}
