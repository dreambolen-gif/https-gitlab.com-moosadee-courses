#include <iostream>
#include <string>
#include <array>
using namespace std;


int main()
{
    cout << "ARRAY PROGRAM" << endl;

    cout << endl << "1. Declare an array of strings of size 4..." << endl;
    array<string, 4> course_list;                                   // SOLUTION

    cout << endl << "2. Hard coding data into the array..." << endl;
    course_list[0] = "CS 134";                                      // SOLUTION
    course_list[1] = "CS 200";                                      // SOLUTION
    course_list[2] = "CS 235";                                      // SOLUTION
    course_list[3] = "CS 250";                                      // SOLUTION

    cout << endl << "3. Iterating over the array to display"
         << " each element index and value..." << endl;
    for ( size_t i = 0; i < course_list.size(); i++ )               // SOLUTION
    {                                                               // SOLUTION
        cout << i << ": " << course_list[i] << endl;                // SOLUTION
    }                                                               // SOLUTION

    cout << endl << "THE END" << endl;
    return 0;
}
