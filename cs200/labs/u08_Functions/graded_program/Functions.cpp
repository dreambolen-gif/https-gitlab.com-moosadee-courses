#include "Functions.h" // Include our other file
#include "Assignment.h"

#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;

char ScoreToFinalGrade( float score )
{
    return 'X'; // REMOVE THIS LINE!
}

float CalculateGPA( vector<char> grades )
{
    float total = 0;
    return total / grades.size();
}

float CalculateClassPercent( string course, vector<AssignmentType> assignments )
{
    float total = 0;
    float assignmentScore = 0;

    // Output this within your for loop!
    //    cout << setw( 10 ) << course
    //         << setw( 30 ) << asgn.category
    //         << setw( 10 ) << asgn.scorePercent
    //         << setw( 10 ) << asgn.classWeightPercent
    //         << setw( 10 ) << assignmentScore
    //         << endl;

    return total;
}

void AssignmentTableHeader()
{
    cout << setw( 10 ) << "COURSE"
         << setw( 30 ) << "CATEGORY"
         << setw( 10 ) << "SCORE%"
         << setw( 10 ) <<"WEIGHT%"
         << setw( 10 ) << "ADJUSTED"
         << endl << string( 80, '-' ) << endl;
}

int GetRandomGrade()
{
    return rand() % 50 + 50;
}
