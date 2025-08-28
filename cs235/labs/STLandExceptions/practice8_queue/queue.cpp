#include <iostream>
#include <string>
#include <queue>
using namespace std;


int main()
{
    cout << "QUEUE PROGRAM" << endl;

    cout << endl << "Declaring a queue of strings..." << endl;
    queue<string> my_queue;                                         // SOLUTION

    bool done = false;
    while ( !done )
    {
        cout << string( 50, '-' ) << endl;
        // TODO: If the queue is empty display "Queue is empty",
        //       otherwise display the front-most item.
        if ( my_queue.empty() )                                     // SOLUTION
        {                                                           // SOLUTION
            cout << "QUEUE IS EMPTY" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else                                                        // SOLUTION
        {                                                           // SOLUTION
            cout << "FRONT ITEM IN QUEUE: "                         // SOLUTION
                 << my_queue.front() << endl;                       // SOLUTION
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
            cout << "Enter new text to push on queue: ";
            cin >> text;


            cout << endl << "Pushing the new item into the queue" << endl;
            my_queue.push( text );                                  // SOLUTION
        }
        break;

        case 2:
            // TODO: Pop the front of the queue

            cout << endl << "Popping the front item out of the queue" << endl;
            my_queue.pop();                                         // SOLUTION
            break;
        }
    }

    cout << endl << string( 50, '-' ) << endl;

    cout << endl << "Iterate over queue until it's empty"
         << " ... show the front item then pop it..." << endl;
    while ( my_queue.empty() == false )                             // SOLUTION
    {                                                               // SOLUTION
        cout << "FRONT OF QUEUE: " << my_queue.front() << endl;     // SOLUTION
        my_queue.pop();                                             // SOLUTION
    }                                                               // SOLUTION

    cout << endl << "THE END" << endl;
    return 0;
}
