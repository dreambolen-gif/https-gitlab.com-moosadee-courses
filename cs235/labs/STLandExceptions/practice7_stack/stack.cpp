#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main()
{
    cout << "STACK PROGRAM" << endl;


    cout << endl << "Declaring a stack of strings..." << endl;
    stack<string> my_stack;                                         // SOLUTION

    bool done = false;
    while ( !done )
    {
        cout << string( 50, '-' ) << endl;

        // TODO: If the stack is empty display "Stack is empty",
        //       otherwise display the top-most item.
        if ( my_stack.empty() )                                     // SOLUTION
        {                                                           // SOLUTION
            cout << "STACK IS EMPTY" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else                                                        // SOLUTION
        {                                                           // SOLUTION
            cout << "TOP ITEM IN STACK: "                           // SOLUTION
                 << my_stack.top() << endl;                         // SOLUTION
        }                                                           // SOLUTION

        cout << string( 50, '-' ) << endl;
        cout << "0. Quit" << endl;
        cout << "1. PUSH item" << endl;
        cout << "2. POP item" << endl;
        cout << ">> ";

        int choice;
        cin >> choice;

        switch( choice )
        {
        case 0:
            done = true;
            break;

        case 1:
        {
            string text;
            cout << "Enter new text to push on stack: ";
            cin >> text;

            cout << endl << "Pushing the new item onto the stack..." << endl;
            my_stack.push( text );                                  // SOLUTION
        }
        break;

        case 2:
            cout << endl << "Popping the top item off the stack..." << endl;
            my_stack.pop();                                         // SOLUTION
            break;
        }
    }

    cout << endl << string( 50, '-' ) << endl;


    cout << endl << "Iterate over stack until it's empty"
         << " show the top item then pop it..." << endl;
    while ( my_stack.empty() == false )                             // SOLUTION
    {                                                               // SOLUTION
        cout << "TOP OF STACK: " << my_stack.top() << endl;         // SOLUTION
        my_stack.pop();                                             // SOLUTION
    }                                                               // SOLUTION

    cout << endl << "THE END" << endl;
    return 0;
}
