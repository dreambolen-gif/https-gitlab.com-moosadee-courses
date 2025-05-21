#include <iostream>   // Console input and output
#include <string>     // String data type
using namespace std;  // Using the STanDard C++ library

int main()
{
    cout << "-- GREETINGS PROGRAM --" << endl;

    // Variable declarations
    string course_name;
    string season;
    int year;

    // TODO: 1. Set values for these variables.
    course_name = "CS 200";                                         // SOLUTION
    season = "Summer";                                              // SOLUTION
    year = 2025;                                                    // SOLUTION

    // TODO: Use `cout` to display the course name:
    // TODO: Use `cout` to display the season and year:
    cout << "Welcome to ";                                          // SOLUTION
    cout << course_name;                                            // SOLUTION

    cout << ", Semester: ";                                         // SOLUTION
    cout << season << " " << year << endl;                          // SOLUTION

    cout << endl;
    return 0;
}
