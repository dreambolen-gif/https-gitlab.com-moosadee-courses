#include <iostream>
#include <string>
#include <list>
using namespace std;


int main()
{
    cout << "LIST PROGRAM" << endl;

    cout << endl << "Declare a list of strings..." << endl;
    list<string> course_list;                                       // SOLUTION

    bool done = false;
    string input, position;
    while ( !done )
    {
        cout << "Enter a new course, or STOP to finish: ";
        getline( cin, input );
        if ( input == "STOP" )
        {
            break;
        }

        cout << "Insert at (F) FRONT or (B) BACK? ";
        getline( cin, position );
        if ( position == "F" )
        {
            cout << endl << "Pushing new item to front of list..." << endl;
            course_list.push_front( input );                        // SOLUTION
        }
        else if ( position == "B" )
        {
            cout << endl << "Pushing new item to back of list..." << endl;
            course_list.push_back( input );                         // SOLUTION
        }
    }

    cout << endl << "Iterating over the list to display"
         << " each element's  value..." << endl;
    for ( auto& item : course_list )                                // SOLUTION
    {                                                               // SOLUTION
        cout << item << endl;                                       // SOLUTION
    }                                                               // SOLUTION

    cout << endl << "THE END" << endl;
    return 0;
}
