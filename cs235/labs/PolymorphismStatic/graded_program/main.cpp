#include <iostream>
#include <iomanip>
#include <string>

#include "QuestionManager.h"
#include "Tester.h"

int main( int argCount, char* args[] )
{
    // Allow user to run program with "test" argument to run tests
    if ( argCount == 2 && string( args[1] ) == "test" )
    {
        Test();
        return 0;
    }
    else if ( argCount < 2 )
    {
        cout << "EXPECTED RUN:" << endl;
        cout << "1. " << args[0] << " test" << endl;
        cout << "2. " << args[0] << " run" << endl;
        return 1;
    }

    // TODO: Add questions via the question manager
    QuestionManager::AddQuestion(                                   // SOLUTION
        new TrueFalseQuestion( "Pineapple belongs on pizza.",       // SOLUTION
            true ) );                                               // SOLUTION
    QuestionManager::AddQuestion(                                   // SOLUTION
        new TrueFalseQuestion( "Salmon is a mammal.",               // SOLUTION
            false ) );                                              // SOLUTION
    QuestionManager::AddQuestion(                                   // SOLUTION
        new FillInQuestion( "Olathe is in which state?",            // SOLUTION
            "Kansas" ) );                                           // SOLUTION
    QuestionManager::AddQuestion(                                   // SOLUTION
        new FillInQuestion( "2+2 = ?",                              // SOLUTION
            "4" ) );                                                // SOLUTION
    QuestionManager::AddQuestion(                                   // SOLUTION
        new MultipleChoiceQuestion(                                 // SOLUTION
            "What is the Hindi word for cat?",                      // SOLUTION
            { "aap", "billee", "kutta", "kela" }, 1  ) );           // SOLUTION

    // TODO: Run the quiz
    QuestionManager::RunQuiz();                                     // SOLUTION

    return 0;
}

