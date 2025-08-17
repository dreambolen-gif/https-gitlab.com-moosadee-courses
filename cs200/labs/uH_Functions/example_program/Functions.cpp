#include "Functions.h" // Include our other file
#include "Assignment.h"

#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;

char ScoreToFinalGrade( float score )
{
    if      ( score >= 89.5 ) { return 'A'; }                       // SOLUTION
    else if ( score >= 79.5 ) { return 'B'; }                       // SOLUTION
    else if ( score >= 69.5 ) { return 'C'; }                       // SOLUTION
    else if ( score >= 59.5 ) { return 'D'; }                       // SOLUTION
    else                      { return 'F'; }                       // SOLUTION
    return 'X'; // REMOVE THIS LINE!
}

float CalculateGPA( vector<char> grades )
{
    float total = 0;
    for ( auto& grade : grades )                                    // SOLUTION
    {                                                               // SOLUTION
        if      ( grade == 'A' ) { total += 4.0; }                  // SOLUTION
        else if ( grade == 'B' ) { total += 3.0; }                  // SOLUTION
        else if ( grade == 'C' ) { total += 2.0; }                  // SOLUTION
        else if ( grade == 'D' ) { total += 1.0; }                  // SOLUTION
    }                                                               // SOLUTION
    return total / grades.size();
}

float CalculateClassPercent( string course, vector<AssignmentType> assignments )
{
    float total = 0;
    float assignmentScore = 0;
    for ( auto& asgn : assignments )                                // SOLUTION
    {                                                               // SOLUTION
        float assignmentScore = (asgn.scorePercent                  // SOLUTION
                                 * asgn.classWeightPercent          // SOLUTION
                                 / 100.0 );                         // SOLUTION
        total += assignmentScore;                                   // SOLUTION

        // Output this within your for loop!
        cout << setw( 10 ) << course
             << setw( 30 ) << asgn.category
             << setw( 10 ) << asgn.scorePercent
             << setw( 10 ) << asgn.classWeightPercent
             << setw( 10 ) << assignmentScore
             << endl;
    }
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
