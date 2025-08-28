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
    course_name = "CS200";
    season = "Summer";
    year = 2025;

    // TODO: Use `cout` to display a label "Course:" and then the
    //       value of the corresponding variable.
    cout << "Course; " << course_name << endl;                      // SOLUTION

    // TODO: Use `cout` to display a label "Semester:" and then the
    //       the value season and year variables.
    cout << "Semester: " << season << " " << year << endl;          // SOLUTION

    return 0;
}
