#ifndef _FUNCTIONS
#define _FUNCTIONS

#include <iostream>
#include <string>
#include <vector>
using namespace std;

#include "Assignment.h"

char ScoreToFinalGrade( float score );
float CalculateGPA( vector<char> grades );
float CalculateClassPercent( string course,
                             vector<AssignmentType> assignments );
void AssignmentTableHeader();
int GetRandomGrade();

#endif
