#include "QuestionManager.h"

vector<IQuestion*> QuestionManager::questions;

void QuestionManager::AddQuestion( IQuestion* newQuestion )
{
    // TODO: Implement function
    questions.push_back( newQuestion );                             // SOLUTION
}

void QuestionManager::RunQuiz()
{
    // TODO: Implement function
    int totalCorrect = 0;                                           // SOLUTION
    for ( IQuestion* ptrQuestion : questions )                      // SOLUTION
    {                                                               // SOLUTION
        bool result = ptrQuestion->AskQuestion();                   // SOLUTION
        totalCorrect += ( result ) ? 1 : 0;                         // SOLUTION
    }                                                               // SOLUTION
                                                                    // SOLUTION
    cout << endl << "RESULTS: " << totalCorrect                     // SOLUTION
         << " correct out of " << questions.size()                  // SOLUTION
         << endl;                                                   // SOLUTION
}
