/**
   Build program:
   g++ *.cpp -o program.exe

   Run program:
   ./program.exe

   A vector of strings has been set up. The user will enter
   a new course code (use getline) and push that new class
   into the list of all courses.

   Then, use a for loop to iterate over all the courses,
   displaying each one.
*/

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

    cout << endl << "ALL COURSES:" << endl;

    return 0;
}
