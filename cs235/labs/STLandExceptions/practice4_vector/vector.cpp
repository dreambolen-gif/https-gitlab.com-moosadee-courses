#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    cout << "VECTOR PROGRAM" << endl;

    cout << endl << "Declare a vector of strings..." << endl;
    vector<string> course_list;                                     // SOLUTION

    bool done = false;
    string input;
    while ( !done )
    {
        cout << "Enter a new course, or STOP to finish: ";
        getline( cin, input );
        if ( input == "STOP" )
        {
            break;
        }

        cout << endl << "Pushing new item into the vector..." << endl;
        course_list.push_back( input );                             // SOLUTION
    }


    cout << endl << "Iterating over the vector to display"
         << " each element's index and value..." << endl;
    for ( size_t i = 0; i < course_list.size(); i++ )               // SOLUTION
    {                                                               // SOLUTION
        cout << i << ": " << course_list[i] << endl;                // SOLUTION
    }                                                               // SOLUTION

    cout << endl << "THE END" << endl;
    return 0;
}
