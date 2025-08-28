#include "Student.h"

// TODO: Initialize static member
int Student::total_students = 0;                                    // SOLUTION

// Member function
Student::Student( string name )
{
    this->name = name;
    // TODO: Increment the `total_students` counter.
    Student::total_students++;                                      // SOLUTION
}

// Class function
int Student::GetTotalStudents()
{
    // TODO: Return the `total_students` counter.
    return Student::total_students;                                 // SOLUTION
    return 0; // TODO: TEMPORARY! Remove this line!
}
