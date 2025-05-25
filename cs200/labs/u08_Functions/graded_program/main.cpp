#include "Functions.h" // Include our other file
#include "Assignment.h"
#include "FunctionTester.h"

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <string>
#include <ctime>
using namespace std;

int main( int argCount, char* args[] )
{
    // ARGUMENT CHECK:
    if ( argCount == 2 && string( args[1] ) == "test" )
    {
        cout << "Run tester..." << endl;
        FunctionTester tester; tester.RunAll();
        return 0;
    }

    srand( time( NULL ) ); // Seed random number generator
    cout << left << fixed << setprecision( 1 );

    vector<AssignmentType> cs200;
    vector<AssignmentType> cs210;
    vector<char> semesterGrades;

    cs200.push_back( { "Mastery Check", GetRandomGrade(), 30 } );
    cs200.push_back( { "Project", GetRandomGrade(), 30 } );
    cs200.push_back( { "Labs", GetRandomGrade(), 20 } );
    cs200.push_back( { "Concept intro", GetRandomGrade(), 10 } );
    cs200.push_back( { "Updates", GetRandomGrade(), 5 } );
    cs200.push_back( { "Tech literacy", GetRandomGrade(), 5 } );

    cs210.push_back( { "Exams", GetRandomGrade(), 40 } );
    cs210.push_back( { "Quizzes", GetRandomGrade(), 15 } );
    cs210.push_back( { "Homework", GetRandomGrade(), 15 } );
    cs210.push_back( { "Project", GetRandomGrade(), 30 } );

    AssignmentTableHeader();

    float cs200Percent = CalculateClassPercent( "CS200", cs200 );
    cout << string( 80, '-' ) << endl;
    float cs210Percent = CalculateClassPercent( "CS210", cs210 );

    char cs200Grade = ScoreToFinalGrade( cs200Percent );
    char cs210Grade = ScoreToFinalGrade( cs210Percent );

    semesterGrades.push_back( cs200Grade );
    semesterGrades.push_back( cs210Grade );

    cout << endl << "CS200 score: " << cs200Percent
         << "% (" << cs200Grade << ")" << endl;
    cout << "CS210 score: " << cs210Percent
         << "% (" << cs210Grade << ")" << endl;

    float gpa = CalculateGPA( semesterGrades );

    cout << endl << "GPA: " << gpa << endl;

    return 0;
}
