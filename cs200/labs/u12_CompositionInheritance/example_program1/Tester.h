#ifndef _TESTER
#define _TESTER

#include <string>
using namespace std;

const string GRN  = string( "\033[0;32m" );
const string RED  = string( "\033[0;31m" );
const string BOLD = string( "\033[30;45m" );
const string NOTE = string( "\033[33;40m" );
const string CLR  = string( "\033[0m" );

class Tester
{
public:
    Tester();
    void Run();
    void DisplayStats();
    void CheckMatchPre();
    bool CheckMatchStr( string name, string actual, string expect );
    bool CheckMatchInt( string name, int actual, int expect );
    bool CheckMatchFloat( string name, float actual, float expect );
    bool CheckMatchPtr( string name, void* actual, void* expect );

    void TestBegin( string name, string snippet );
    void TestEnd();
    void TestsPass();

protected:
    int totalTests;
    int totalPass;
    int totalFail;
    string relatedClass;
    string result;
    string testName;
    string codeSnippet;
    bool allPass;
};

class AreaTester : public Tester
{
public:
    void Run();
    void Test_Constructors();
    void Test_Setters();
    void Test_Getters();
    void Test_Additional();
};

class CharacterTester : public Tester
{
public:
    void Run();
    void Test_Constructors();
    void Test_Setters();
    void Test_Getters();
    void Test_Additional();

};

#endif
