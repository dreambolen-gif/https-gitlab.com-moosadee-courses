#ifndef _QUESTIONS
#define _QUESTIONS

#include <string>
#include <vector>
#include <iostream>
using namespace std;

class IQuestion
{
    public:
    IQuestion();
    IQuestion( string new_question );
    virtual ~IQuestion();

    virtual bool AskQuestion() = 0;
    virtual void DisplayQuestion();

    protected:
    string question;

    friend void Test();
};

class TrueFalseQuestion : public IQuestion
{
    public:
    TrueFalseQuestion();
    TrueFalseQuestion( string new_question, bool new_answer );
    virtual ~TrueFalseQuestion();

    virtual bool AskQuestion();
    bool IsCorrect( bool guess );

    protected:
    bool answer;

    friend void Test();
};

class FillInQuestion : public IQuestion                             // SOLUTION
{                                                                   // SOLUTION
    public:                                                         // SOLUTION
    FillInQuestion();                                               // SOLUTION
    FillInQuestion( string new_question, string new_answer );       // SOLUTION
    virtual ~FillInQuestion();                                      // SOLUTION
                                                                    // SOLUTION
    virtual bool AskQuestion();                                     // SOLUTION
    bool IsCorrect( string guess );                                 // SOLUTION
                                                                    // SOLUTION
    protected:                                                      // SOLUTION
    string answer;                                                  // SOLUTION
                                                                    // SOLUTION
    friend void Test();                                             // SOLUTION
};                                                                  // SOLUTION
                                                                    // SOLUTION
class MultipleChoiceQuestion : public IQuestion                     // SOLUTION
{                                                                   // SOLUTION
    public:                                                         // SOLUTION
    MultipleChoiceQuestion();                                       // SOLUTION
    MultipleChoiceQuestion( string new_question,                    // SOLUTION
                            vector<string> new_options,             // SOLUTION
                            int new_correct );                      // SOLUTION
    virtual ~MultipleChoiceQuestion();                              // SOLUTION
                                                                    // SOLUTION
    virtual bool AskQuestion();                                     // SOLUTION
    virtual void ListAllAnswers();                                  // SOLUTION
    bool IsCorrect( int guess );                                    // SOLUTION
                                                                    // SOLUTION
    protected:                                                      // SOLUTION
    vector<string> options;                                         // SOLUTION
    int correct;                                                    // SOLUTION
                                                                    // SOLUTION
    friend void Test();                                             // SOLUTION
};                                                                  // SOLUTION

#endif
