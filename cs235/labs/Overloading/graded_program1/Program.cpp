#include "Program.h"
#include "School.h"

#include <iostream>
#include <iomanip>
using namespace std;

void Program()
{
    cout << fixed << setprecision( 1 );
    cout << "Creating students..." << endl;
    vector<Student> students;
    students.push_back( { "Ami", 4.0 } );
    students.push_back( { "Rei", 3.5 } );
    students.push_back( { "Usagi", 2.0 } );
    students.push_back( { "Makoto", 2.5 } );
    students.push_back( { "Minako", 2.2 } );

    cout << "Creating teachers..." << endl;
    vector<Teacher> teachers;
    teachers.push_back( { "Lina Inverse" , 60000 } );
    teachers.push_back( { "Gourry Gabriev", 70000 } );

    cout << "Creating courses..." << endl;
    vector<Course> courses;
    courses.push_back( { "CS134" } );
    courses.push_back( { "CS200" } );

    cout << "Register teachers..." << endl;
    Register( courses[0], &teachers[0] );
    Register( courses[1], &teachers[1] );

    cout << "Register students..." << endl;
    // TODO: Implement me!
    Register( courses[0], &students[0] );                           // SOLUTION
    Register( courses[0], &students[1] );                           // SOLUTION
    Register( courses[1], &students[2] );                           // SOLUTION
    Register( courses[1], &students[3] );                           // SOLUTION
    Register( courses[1], &students[4] );                           // SOLUTION

    cout << endl << "Display..." << endl;
    // TODO: Implement me!
    for ( auto& teacher : teachers )                                // SOLUTION
    {                                                               // SOLUTION
        Display( teacher );                                         // SOLUTION
    }                                                               // SOLUTION

    for ( auto& student : students )                                // SOLUTION
    {                                                               // SOLUTION
        Display( student );                                         // SOLUTION
    }                                                               // SOLUTION

    for ( auto& course : courses )                                  // SOLUTION
    {                                                               // SOLUTION
        Display( course );                                          // SOLUTION
    }                                                               // SOLUTION
}


void Register( Course& course, Student* student )
{
    // TODO: Implement me!
    course.ptrStudents.push_back( student );                        // SOLUTION
}

void Register( Course& course, Teacher* teacher )
{
    // TODO: Implement me!
    course.ptrTeacher = teacher;                                    // SOLUTION
}

void Display( const Student& student )
{
    // TODO: Implement me!
    cout << "Student: " << student.name                             // SOLUTION
         << " (" << student.gpa << ")" << endl;                     // SOLUTION
}

void Display( const Teacher& teacher )
{
    // TODO: Implement me!
    cout << "Teacher: " << teacher.name                             // SOLUTION
         << " ($" << teacher.salary << ")" << endl;                 // SOLUTION
}

void Display( const Course& course )
{
    // TODO: Implement me!
    cout << endl;                                                   // SOLUTION
    cout << "Course: " << course.code << endl;                      // SOLUTION
    cout << "- Teacher:  " << course.ptrTeacher->name << endl;      // SOLUTION
    cout << "- Students: ";                                         // SOLUTION
    for ( size_t i = 0; i < course.ptrStudents.size(); i++ )        // SOLUTION
    {                                                               // SOLUTION
        if ( i != 0 ) { cout << ", "; }                             // SOLUTION
        cout << course.ptrStudents[i]->name;                        // SOLUTION
    }                                                               // SOLUTION
    cout << endl;                                                   // SOLUTION
}

