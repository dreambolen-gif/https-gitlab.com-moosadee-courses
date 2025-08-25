#include <iostream>
#include <vector>
#include <string>
using namespace std;

// REFERENCE: std::vector documentation
// https://cplusplus.com/reference/vector/vector/

int main()
{
    // Initializing a vector with values:
    vector<string> courses = {
        "CS 134", "ENGL 121", "MATH 171", "WEB 110",
        "CIS 204", "CS 200", "IT 141", "COMS 120",
        "CIS 242", "CIS 260", "CS 235", "WEB 114",
        "CIS 264", "CIS 275", "CS 250" };
    string newCourse = "";
    cout << endl;

    // TODO: Ask the user to enter a new course code, get
    //       their input with getline.
    //       Push their selection into the `courses` vector.
    cout << "Enter the code and number"
         << " of a new course to add (e.g., ASL 120): ";            // SOLUTION
    getline( cin, newCourse );                                      // SOLUTION
    courses.push_back( newCourse );                                 // SOLUTION
    
    cout << endl << "ALL COURSES:" << endl;
    // TODO: Use a for loop to display all of the courses in the vector.
    for ( size_t i = 0; i < courses.size(); i++ )                   // SOLUTION
    {                                                               // SOLUTION
        cout << "Course #" << i << ": " << courses[i] << endl;      // SOLUTION
    }                                                               // SOLUTION

    return 0;
}
