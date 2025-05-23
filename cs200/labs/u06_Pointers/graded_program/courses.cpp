#include <iostream>
#include <string>
using namespace std;

struct Course
{
    string code;
    Course* ptrPrev;
    Course* ptrNext;
};

int main()
{
    cout << "-- POINTERS TO COURSES -- " << endl;

    Course course1, course2, course3, course4;
    course1.code = "CS 134";
    course2.code = "CS 200";
    course3.code = "CS 235";
    course4.code = "CS 250";

    // TODO: Set each course's `ptrPrev` and `ptrNext`.
    course1.ptrPrev = nullptr;                                      // SOLUTION
    course1.ptrNext = &course2;                                     // SOLUTION
    course2.ptrPrev = &course1;                                     // SOLUTION
    course2.ptrNext = &course3;                                     // SOLUTION
    course3.ptrPrev = &course2;                                     // SOLUTION
    course3.ptrNext = &course4;                                     // SOLUTION
    course4.ptrPrev = &course3;                                     // SOLUTION
    course4.ptrNext = nullptr;                                      // SOLUTION

    Course* ptrCurrent = &course1; // Point to the first course
    while ( ptrCurrent != nullptr ) // Keep looping until we run out of courses
    {
        cout << "Current course: "
             << ptrCurrent->code << endl;
        // TODO: Set `ptrCurrent` equal to its own `ptrNext`.
        ptrCurrent = ptrCurrent->ptrNext;                           // SOLUTION
    }

    return 0;
}
