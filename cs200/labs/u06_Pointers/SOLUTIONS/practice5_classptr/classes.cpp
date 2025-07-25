/*
 * Build and run this program to compile all lab programs.
 */
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Course
{
    string code;
    int hours;
};

int main()
{
    cout << "-- Courses -- " << endl;
    cout << left;

    Course course1, course2, course3, course4;
    Course* ptrCourse = nullptr;

    course1.code = "CS 134"; course1.hours = 4;
    // TODO: Set up course2, course3, and course 4.
    course2.code = "CS 200"; course2.hours = 4;                     // SOLUTION
    course3.code = "CS 210"; course3.hours = 3;                     // SOLUTION
    course4.code = "CS 235"; course4.hours = 4;                     // SOLUTION

    cout << setw( 10 ) << "COURSE"
         << setw( 10 ) << "HOURS"
         << endl << string( 20, '-' ) << endl;

    ptrCourse = &course1;
    cout << setw( 10 ) << ptrCourse->code
         << setw( 10 ) << ptrCourse->hours << endl;

    // TODO: Point ptrCourse to course2, display member variables
    ptrCourse = &course2;                                           // SOLUTION
    cout << setw( 10 ) << ptrCourse->code                           // SOLUTION
         << setw( 10 ) << ptrCourse->hours << endl;                 // SOLUTION

    // TODO: Point ptrCourse to course3, display member variables
    ptrCourse = &course3;                                           // SOLUTION
    cout << setw( 10 ) << ptrCourse->code                           // SOLUTION
         << setw( 10 ) << ptrCourse->hours << endl;                 // SOLUTION

    // TODO: Point ptrCourse to course4, display member variables
    ptrCourse = &course4;                                           // SOLUTION
    cout << setw( 10 ) << ptrCourse->code                           // SOLUTION
         << setw( 10 ) << ptrCourse->hours << endl;                 // SOLUTION



    return 0;
}
