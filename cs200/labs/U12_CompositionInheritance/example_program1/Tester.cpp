#include "Tester.h"
#include "Area.h"
#include "Characters.h"

#include <iostream>
#include <sstream>
using namespace std;

Tester::Tester()
{
    totalTests = totalPass = totalFail = 0;
}

void Tester::Run()
{
    string results = "TESTS BEGIN (" + relatedClass + ")";
    cout << BOLD << results << string( 80-results.size(), '-' )<< CLR << endl;
}

void Tester::DisplayStats()
{
    string results = "FINISHED (" + to_string( totalTests ) +
        " TESTS, " + to_string( totalPass ) +
        " PASS, " + to_string( totalFail ) + " FAIL)";
    cout << BOLD << results << string( 80-results.size(), '-' )
         << CLR << endl << endl;
}

void Tester::TestBegin( string name, string snippet )
{
    result = "";
    totalTests++;
    allPass = false;
    testName = name;
    codeSnippet = snippet;
}

void Tester::TestEnd()
{
    if ( allPass ) { totalPass++; cout << GRN; }
    else           { totalFail++; cout << RED; }
    cout << result;
    cout << CLR;
    if ( !allPass ) { cout << endl; }
}

void Tester::CheckMatchPre()
{
    result += "[FAIL] " + relatedClass + " - " + testName + "\n";
    result += "- Code: " + codeSnippet + "\n";
}

bool Tester::CheckMatchStr( string name, string actual, string expect )
{
    if ( actual == expect ) { return true; }
    CheckMatchPre();
    result += "- Expected " + name + ": \"" + expect + "\"\n";
    result += "- ACTUAL   " + name + ": \"" + actual + "\"\n";
    return false;
}

bool Tester::CheckMatchInt( string name, int actual, int expect )
{
    if ( actual == expect ) { return true; }
    CheckMatchPre();
    result += "- Expected " + name + ": " + to_string( expect ) + "\n";
    result += "- ACTUAL   " + name + ": " + to_string( actual ) + "\n";
    return false;
}

bool Tester::CheckMatchFloat( string name, float actual, float expect )
{
    if ( actual == expect ) { return true; }
    CheckMatchPre();
    result += "- Expected " + name + ": " + to_string( expect ) + "\n";
    result += "- ACTUAL   " + name + ": " + to_string( actual ) + "\n";
    return false;
}

bool Tester::CheckMatchPtr( string name, void* actual, void* expect )
{
    if ( actual == expect ) { return true; }
    CheckMatchPre();
    ostringstream memAddress;
    memAddress << expect;
    result += "- Expected " + name + ": " + memAddress.str() + "\n";

    memAddress.str( "" );
    memAddress.clear();
    memAddress << actual;
    result += "- ACTUAL   " + name + ": " + memAddress.str() + "\n";
    return false;
}

void Tester::TestsPass()
{
    result += "[PASS] " + relatedClass + " - " + testName + "\n";
    allPass = true;
}

void AreaTester::Run()
{
    relatedClass = "Area";
    Tester::Run();
    Test_Constructors();
    Test_Setters();
    Test_Getters();
    Test_Additional();
    DisplayStats();
}

void AreaTester::Test_Constructors()
{
    { // TEST BEGIN
        TestBegin( "Default constructor should set pointers to nullptr",
                   "Area area;" );
        Area area;
        if ( CheckMatchPtr( "area.m_ptrNorth", area.m_ptrNorth, nullptr ) &&
             CheckMatchPtr( "area.m_ptrSouth", area.m_ptrSouth, nullptr ) &&
             CheckMatchPtr( "area.m_ptrEast", area.m_ptrEast, nullptr ) &&
             CheckMatchPtr( "area.m_ptrWest", area.m_ptrWest, nullptr ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin(
            "Param. ctor should set pointers to nullptr and set name/description",
            "Area area( \"NAME\", \"DESC\" );" );
        Area area( "NAME", "DESC" );
        if ( CheckMatchPtr( "area.m_ptrNorth", area.m_ptrNorth, nullptr ) &&
             CheckMatchPtr( "area.m_ptrSouth", area.m_ptrSouth, nullptr ) &&
             CheckMatchPtr( "area.m_ptrEast", area.m_ptrEast, nullptr ) &&
             CheckMatchPtr( "area.m_ptrWest", area.m_ptrWest, nullptr ) &&
             CheckMatchStr( "area.m_name", area.m_name, "NAME" ) &&
             CheckMatchStr( "area.m_description", area.m_description, "DESC" ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test
}

void AreaTester::Test_Setters()
{
    { // TEST BEGIN
        TestBegin( "Call Setup function, check values",
                   "Area area; area.Setup( \"ABC\", \"DEF\" );" );
        Area area; area.Setup( "ABC", "DEF" );
        if ( CheckMatchStr( "area.m_name", area.m_name, "ABC" ) &&
             CheckMatchStr( "area.m_description", area.m_description, "DEF" ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Call SetName function, check value",
                   "Area area; area.SetName( \"TEST\" );" );
        Area area; area.SetName( "TEST" );
        if ( CheckMatchStr( "area.m_name", area.m_name, "TEST" ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Call SetDescription function, check value",
                   "Area area; area.SetDescription( \"TEST\" );" );
        Area area; area.SetDescription( "TEST" );
        if ( CheckMatchStr( "area.m_description", area.m_description, "TEST" ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Call SetNeighbor function, check value",
                   "Area area1, area2; area1.SetNeighbor( 'N', &area2 ));" );
        Area area1, area2; area1.SetNeighbor( 'N', &area2 );
        if ( CheckMatchPtr( "area1.m_ptrNorth", area1.m_ptrNorth, &area2 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Call SetNeighbor function, check value",
                   "Area area1, area2; area1.SetNeighbor( 'S', &area2 ));" );
        Area area1, area2; area1.SetNeighbor( 'S', &area2 );
        if ( CheckMatchPtr( "area1.m_ptrSouth", area1.m_ptrSouth, &area2 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Call SetNeighbor function, check value",
                   "Area area1, area2; area1.SetNeighbor( 'E', &area2 ));" );
        Area area1, area2; area1.SetNeighbor( 'E', &area2 );
        if ( CheckMatchPtr( "area1.m_ptrEast", area1.m_ptrEast, &area2 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Call SetNeighbor function, check value",
                   "Area area1, area2; area1.SetNeighbor( 'W', &area2 ));" );
        Area area1, area2; area1.SetNeighbor( 'W', &area2 );
        if ( CheckMatchPtr( "area1.m_ptrWest", area1.m_ptrWest, &area2 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Call SetEnemy, check value",
                   string( "Area area; NPC enemy( \"NAME\", 100, 90, 80 );" ) +
                   string( "area.SetEnemy( enemy );" ) );
        Area area; NPC enemy( "NAME", 100, 90, 80 ); area.SetEnemy( enemy );
        if ( CheckMatchStr( "area.m_enemy.GetName()",
                            area.m_enemy.GetName(), "NAME" ) &&
             CheckMatchInt( "area.m_enemy.GetHealth()",
                            area.m_enemy.GetHealth(), 100 ) &&
             CheckMatchInt( "area.m_enemy.GetMaxHealth()",
                            area.m_enemy.GetMaxHealth(), 100 ) &&
             CheckMatchInt( "area.m_enemy.GetAttackPower()",
                            area.m_enemy.GetAttackPower(), 90 ) &&
             CheckMatchInt( "area.m_enemy.GetHealPower()",
                            area.m_enemy.GetHealPower(), 80 ) ) { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test
}

void AreaTester::Test_Getters()
{
    { // TEST BEGIN
        TestBegin( "Set m_name, check GetName()",
                   "Area area; area.m_name = \"FOREST\";" );
        Area area; area.m_name = "FOREST";
        if ( CheckMatchStr( "area.GetName()", area.GetName(), "FOREST" ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Set m_description, check GetDescription()",
                   "Area area; area.m_description = \"FOREST\";" );
        Area area; area.m_description = "FOREST";
        if ( CheckMatchStr( "area.GetDescription()",
                            area.GetDescription(), "FOREST" ) ) { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Set m_ptrNorth, check GetNeighbor",
                   "Area area1, area2; area1.m_ptrNorth = &area2;" );
        Area area1, area2; area1.m_ptrNorth = &area2;
        if ( CheckMatchPtr( "area.GetNeighbor( 'N' )", area1.GetNeighbor( 'N' ),
                            &area2 ) ) { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Set m_ptrSouth, check GetNeighbor",
                   "Area area1, area2; area1.m_ptrSouth = &area2;" );
        Area area1, area2; area1.m_ptrSouth = &area2;
        if ( CheckMatchPtr( "area.GetNeighbor( 'S' )", area1.GetNeighbor( 'S' ),
                            &area2 ) ) { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Set m_ptrEast, check GetNeighbor",
                   "Area area1, area2; area1.m_ptrEast = &area2;" );
        Area area1, area2; area1.m_ptrEast = &area2;
        if ( CheckMatchPtr( "area.GetNeighbor( 'E' )", area1.GetNeighbor( 'E' ),
                            &area2 ) ) { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Set m_ptrWest, check GetNeighbor",
                   "Area area1, area2; area1.m_ptrWest = &area2;" );
        Area area1, area2; area1.m_ptrWest = &area2;
        if ( CheckMatchPtr( "area.GetNeighbor( 'W' )", area1.GetNeighbor( 'W' ),
                            &area2 ) ) { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Set m_enemy, check GetEnemyRef",
                   "Area area; area.m_enemy = Enemy( \"BOB\", 1, 2, 3 );" );
        Area area; area.m_enemy.Setup( "BOB", 1, 2, 3 );
        if ( CheckMatchPtr( "area.GetEnemyRef()", &area.GetEnemyRef(),
                            &area.m_enemy ) ) { TestsPass(); }
        TestEnd();
    } // TEST END
}

void AreaTester::Test_Additional()
{
    // TODO: Display
    cout << NOTE << "[NOTE] Area Display() should be tested manually!"
         << CLR << endl;
}

void CharacterTester::Run()
{
    relatedClass = "Character";
    Tester::Run();
    Test_Constructors();
    Test_Setters();
    Test_Getters();
    Test_Additional();
    DisplayStats();
}

void CharacterTester::Test_Constructors()
{
    { // TEST BEGIN
        TestBegin( "Parameterized constructor should set member variables",
                   "Character chara( \"A\", 1, 2, 3 );" );
        Character chara( "A", 1, 2, 3 );
        if ( CheckMatchStr( "chara.m_name", chara.m_name, "A" ) &&
             CheckMatchInt( "chara.m_health", chara.m_health, 1 ) &&
             CheckMatchInt( "chara.m_maxHealth", chara.m_maxHealth, 1 ) &&
             CheckMatchInt( "chara.m_attackPower", chara.m_attackPower, 2 ) &&
             CheckMatchInt( "chara.m_healPower", chara.m_healPower, 3 )
            ) { TestsPass(); }
        TestEnd();
    } // TEST END

    { // TEST BEGIN
        TestBegin( "Parameterized constructor should set member variables",
                   "Character chara( \"Bob\", 7, 8, 9 );" );
        Character chara( "Bob", 7, 8, 9 );
        if ( CheckMatchStr( "chara.m_name", chara.m_name, "Bob" ) &&
             CheckMatchInt( "chara.m_health", chara.m_health, 7 ) &&
             CheckMatchInt( "chara.m_maxHealth", chara.m_maxHealth, 7 ) &&
             CheckMatchInt( "chara.m_attackPower", chara.m_attackPower, 8 ) &&
             CheckMatchInt( "chara.m_healPower", chara.m_healPower, 9 )
            ) { TestsPass(); }
        TestEnd();
    } // TEST END
}

void CharacterTester::Test_Setters()
{
    { // TEST BEGIN
        TestBegin( "Call Setup, check values",
                   "Character chara( \"Bob\", 7, 8, 9 );" );
        Character chara; chara.Setup( "Bob", 7, 8, 9 );
        if ( CheckMatchStr( "chara.m_name", chara.m_name, "Bob" ) &&
             CheckMatchInt( "chara.m_health", chara.m_health, 7 ) &&
             CheckMatchInt( "chara.m_maxHealth", chara.m_maxHealth, 7 ) &&
             CheckMatchInt( "chara.m_attackPower", chara.m_attackPower, 8 ) &&
             CheckMatchInt( "chara.m_healPower", chara.m_healPower, 9 )
            ) { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Call SetName function, check value",
                   "Character chara; chara.SetName( \"TEST\" );" );
        Character chara; chara.SetName( "TEST" );
        if ( CheckMatchStr( "chara.m_name", chara.m_name, "TEST" ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Call SetHealth, check values", "" );
        Character chara; chara.SetHealth( 50 );
        if ( CheckMatchInt( "chara.m_health", chara.m_health, 50 ) &&
             CheckMatchInt( "chara.m_maxHealth", chara.m_maxHealth, 50 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Call SetAttackPower function, check value",
                   "Character chara; chara.SetAttackPower( 20 );" );
        Character chara; chara.SetAttackPower( 20 );
        if ( CheckMatchInt( "chara.m_attackPower", chara.m_attackPower, 20 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Call SetHealPower function, check value",
                   "Character chara; chara.SetealPower( 20 );" );
        Character chara; chara.SetHealPower( 20 );
        if ( CheckMatchInt( "chara.m_healPower", chara.m_healPower, 20 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test
}

void CharacterTester::Test_Getters()
{
    { // TEST BEGIN
        TestBegin( "Set m_name, check GetName()",
                   "Character chara; chara.m_name = \"GRACE\";" );
        Character chara; chara.m_name = "GRACE";
        if ( CheckMatchStr( "chara.GetName()", chara.GetName(), "GRACE" ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Set m_health, call GetHealth()",
                   "Character chara; chara.m_health = 50;" );
        Character chara; chara.m_health = 50;
        if ( CheckMatchInt( "chara.GetHealth()", chara.GetHealth(), 50 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Set m_maxHealth, call GetMaxHealth()",
                   "Character chara; chara.m_maxHealth = 50;" );
        Character chara; chara.m_maxHealth = 50;
        if ( CheckMatchInt( "chara.GetMaxHealth()", chara.GetMaxHealth(), 50 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Set m_attackPower, call GetAttackPower()",
                   "Character chara; chara.m_attackPower = 50;" );
        Character chara; chara.m_attackPower = 50;
        if ( CheckMatchInt( "chara.GetAttackPower()",
                            chara.GetAttackPower(), 50 ) ) { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Set m_healPower, call GetHealPower()",
                   "Character chara; chara.m_healPower = 50;" );
        Character chara; chara.m_healPower = 50;
        if ( CheckMatchInt( "chara.GetHealPower()", chara.GetHealPower(), 50 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test
}

void CharacterTester::Test_Additional()
{
    { // TEST BEGIN
        TestBegin( "Setup character, call HealSelf, check values",
                   string( "Character chara; chara.m_health = 5;" ) +
                   string( " chara.m_maxHealth = 10; chara.m_healPower = 2;" ) +
                   string( " chara.HealSelf();" ) );
        Character chara; chara.m_health = 5; chara.m_maxHealth = 10;
                   chara.m_healPower = 2; chara.HealSelf();
        if ( CheckMatchInt( "chara.m_health", chara.m_health, 7 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    { // TEST BEGIN
        TestBegin( "Setup character, call TakeDamage, check values",
                   string( "Character chara; chara.m_health = 5;" ) +
                   string( "chara.m_maxHealth = 10; chara.TakeDamage( 2 );" ) );
        Character chara; chara.m_health = 5; chara.m_maxHealth = 10;
                   chara.TakeDamage( 2 );
        if ( CheckMatchInt( "chara.m_health", chara.m_health, 3 ) )
        { TestsPass(); }
        TestEnd();
    } // TEST END
    // TODO: Could add one more test

    // TODO: DecideAction
    cout << NOTE
         << "[NOTE] Player/NPC DecideAction() should be tested manually!"
         << CLR << endl;
    // TODO: Display
    cout << NOTE
         << "[NOTE] Character Display() should be tested manually!"
         << CLR << endl;
}
