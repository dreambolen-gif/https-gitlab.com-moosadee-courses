#include "QuestionFamily.h"

#include <iostream>
using namespace std;

/* QUESTION *******************************************************/
IQuestion::IQuestion()
{
    this->question = "";
}

IQuestion::IQuestion( string new_question )
{
    this->question = new_question;
}

IQuestion::~IQuestion()
{
}

void IQuestion::DisplayQuestion()
{
    cout << this->question << endl;
}

/* TRUE/FALSE QUESTION ********************************************/
TrueFalseQuestion::TrueFalseQuestion()
{
    this->question = "";
    this->answer = false;
}

TrueFalseQuestion::TrueFalseQuestion( string new_question, bool new_answer )
    : IQuestion( new_question )
{
    this->answer = new_answer;
}

TrueFalseQuestion::~TrueFalseQuestion()
{
}

bool TrueFalseQuestion::AskQuestion()
{
    cout << endl << string( 80, '-' ) << endl;
    cout << "True or false     - ";
    DisplayQuestion();

    int selection;
    cout << "1. TRUE \t 2. FALSE" << endl;
    cout << "Your answer: ";
    cin >> selection;

    bool result = IsCorrect( selection == 1 );

    if ( result )
    {
        cout << "Correct!" << endl;
    }
    else
    {
        cout << "Wrong!" << endl;
    }

    return result;
}

bool TrueFalseQuestion::IsCorrect( bool guess )
{
    return ( guess == this->answer );
}

/* FILL-IN-THE-BLANK QUESTION *************************************/
FillInQuestion::FillInQuestion()                                    // SOLUTION
{                                                                   // SOLUTION
    this->question = "";                                            // SOLUTION
    this->answer = "";                                              // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
FillInQuestion::FillInQuestion(                                     // SOLUTION
    string new_question,                                            // SOLUTION
    string new_answer )                                             // SOLUTION
    : IQuestion( new_question )                                     // SOLUTION
{                                                                   // SOLUTION
    this->answer = new_answer;                                      // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
FillInQuestion::~FillInQuestion()                                   // SOLUTION
{                                                                   // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
bool FillInQuestion::AskQuestion()                                  // SOLUTION
{                                                                   // SOLUTION
    cout << endl << string( 80, '-' ) << endl;                      // SOLUTION
    cout << "Fill in the blank - ";                                 // SOLUTION
    DisplayQuestion();                                              // SOLUTION
    string guess;                                                   // SOLUTION
                                                                    // SOLUTION
    cout << "Your answer: ";                                        // SOLUTION
    cin.ignore();                                                   // SOLUTION
    getline( cin, guess );                                          // SOLUTION
                                                                    // SOLUTION
    bool result = IsCorrect( guess );                               // SOLUTION
                                                                    // SOLUTION
    if ( result )                                                   // SOLUTION
    {                                                               // SOLUTION
        cout << "Correct!" << endl;                                 // SOLUTION
    }                                                               // SOLUTION
    else                                                            // SOLUTION
    {                                                               // SOLUTION
        cout << "Wrong!" << endl;                                   // SOLUTION
    }                                                               // SOLUTION
                                                                    // SOLUTION
    return result;                                                  // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
bool FillInQuestion::IsCorrect( string guess )                      // SOLUTION
{                                                                   // SOLUTION
    return ( guess == this->answer );                               // SOLUTION
}                                                                   // SOLUTION

/* MULTIPLE CHOICE QUESTION ***************************************/
MultipleChoiceQuestion::MultipleChoiceQuestion()                    // SOLUTION
{                                                                   // SOLUTION
    this->question = "";                                            // SOLUTION
    this->correct = 0;                                              // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
MultipleChoiceQuestion::MultipleChoiceQuestion(                     // SOLUTION
    string new_question,                                            // SOLUTION
    vector<string> new_options,                                     // SOLUTION
    int new_correct )                                               // SOLUTION
    : IQuestion( new_question )                                     // SOLUTION
{                                                                   // SOLUTION
    this->options = new_options;                                    // SOLUTION
    this->correct = new_correct;                                    // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
MultipleChoiceQuestion::~MultipleChoiceQuestion()                   // SOLUTION
{                                                                   // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
void MultipleChoiceQuestion::ListAllAnswers()                       // SOLUTION
{                                                                   // SOLUTION
    for ( size_t i = 0; i < this->options.size(); i++ )             // SOLUTION
    {                                                               // SOLUTION
        cout << (i+1) << ". " << options[i] << endl;                // SOLUTION
    }                                                               // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
bool MultipleChoiceQuestion::AskQuestion()                          // SOLUTION
{                                                                   // SOLUTION
    cout << endl << string( 80, '-' ) << endl;                      // SOLUTION
    cout << "Multiple choice   - ";                                 // SOLUTION
    DisplayQuestion();                                              // SOLUTION
    ListAllAnswers();                                               // SOLUTION
                                                                    // SOLUTION
    int guess;                                                      // SOLUTION
    cout << "Your answer: ";                                        // SOLUTION
    cin >> guess;                                                   // SOLUTION
    guess--; // Account for the menu starting at 1.                 // SOLUTION
                                                                    // SOLUTION
    bool result = IsCorrect( guess );                               // SOLUTION
                                                                    // SOLUTION
    if ( result )                                                   // SOLUTION
    {                                                               // SOLUTION
        cout << "Correct!" << endl;                                 // SOLUTION
    }                                                               // SOLUTION
    else                                                            // SOLUTION
    {                                                               // SOLUTION
        cout << "Wrong!" << endl;                                   // SOLUTION
    }                                                               // SOLUTION
                                                                    // SOLUTION
    return result;                                                  // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
bool MultipleChoiceQuestion::IsCorrect( int guess )                 // SOLUTION
{                                                                   // SOLUTION
    return ( guess == correct );                                    // SOLUTION
}                                                                   // SOLUTION
