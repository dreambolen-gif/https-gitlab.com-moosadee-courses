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
