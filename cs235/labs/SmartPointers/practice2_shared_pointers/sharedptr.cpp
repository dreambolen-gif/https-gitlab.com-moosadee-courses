#include <memory>
#include <iostream>
#include <string>
using namespace std;

struct OldNode
{
    OldNode() {}
    OldNode( string d )
    {
        cout << "OldNode: " << d << endl;
        data = d;
        ptrNext = nullptr;
        ptrPrev = nullptr;
    }
    string data;
    OldNode* ptrNext;
    OldNode* ptrPrev;
};

struct NewNode
{
    NewNode() {}
    NewNode( string d )
    {
        cout << "NewNode: " << d << endl;
        data = d;
        ptrNext = nullptr;
        ptrPrev = nullptr;
    }
    string data;
    shared_ptr<NewNode> ptrNext;
    shared_ptr<NewNode> ptrPrev;
};

int main()
{
    cout << endl << "SHARED POINTERS" << endl;

    cout << endl << "Allocate space for nodes the old way..." << endl;
    OldNode* oldFirst  = new OldNode( "A" );
    OldNode* oldSecond = new OldNode( "B" );
    OldNode* oldThird  = new OldNode( "C" );

    cout << endl << "Allocate space for nodes the new way..." << endl;
    shared_ptr<NewNode> newFirst                                    // SOLUTION
        = shared_ptr<NewNode>( new NewNode( "X" ) );                // SOLUTION
    shared_ptr<NewNode> newSecond                                   // SOLUTION
        = shared_ptr<NewNode>( new NewNode( "Y" ) );                // SOLUTION
    shared_ptr<NewNode> newThird                                    // SOLUTION
        = shared_ptr<NewNode>( new NewNode( "Z" ) );                // SOLUTION

    cout << endl << "Set up Node neighbors for OldNodes..." << endl;
    oldFirst->ptrNext = oldSecond;
    oldSecond->ptrPrev = oldFirst;
    oldSecond->ptrNext = oldThird;
    oldThird->ptrPrev = oldSecond;
    
    cout << endl << "Set up Node neighbors for NewNodes..." << endl;
    newFirst->ptrNext = newSecond;                                  // SOLUTION
    newSecond->ptrPrev = newFirst;                                  // SOLUTION
    newSecond->ptrNext = newThird;                                  // SOLUTION
    newThird->ptrPrev = newSecond;                                  // SOLUTION
    cout << endl;
    
    {
        cout << "Display OldNode list... ";
        OldNode* ptrCurrent = oldFirst;
        while ( ptrCurrent != nullptr )
        {
            cout << ptrCurrent->data << "... ";
            ptrCurrent = ptrCurrent->ptrNext;
        }
        cout << endl;
    }

    {
        cout << endl << "Display NewNode list... ";
        shared_ptr<NewNode> ptrCurrent                              // SOLUTION
            = shared_ptr<NewNode>( newFirst );                      // SOLUTION
        while ( ptrCurrent != nullptr )                             // SOLUTION
        {                                                           // SOLUTION
            cout << ptrCurrent->data << "... ";                     // SOLUTION
            ptrCurrent = ptrCurrent->ptrNext;                       // SOLUTION
        }                                                           // SOLUTION
    }
    cout << endl << endl;

    cout << "(NewNode list only) - Display use counts :)" << endl;
    cout << "newFirst: "
         << newFirst.use_count()                                    // SOLUTION`
         << endl;
    cout << "newFirst->ptrNext: "
         << newFirst->ptrNext.use_count()                           // SOLUTION
         << endl;
    cout << "newFirst->ptrNext->ptrNext: "
         << newFirst->ptrNext->ptrNext.use_count()                  // SOLUTION
         << endl;
    cout << endl;

    cout << "(OldNode list only) - Free all OldNodes!" << endl;
    delete oldFirst->ptrNext->ptrNext;
    delete oldFirst->ptrNext;
    delete oldFirst;

    cout << endl << "THE END" << endl;
    return 0;
}

