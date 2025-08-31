#ifndef _PEOPLE
#define _PEOPLE

#include <string>
#include <vector>
using namespace std;


// --------------------------------------------------------------------- PERSON

class Person
{
public:
    void SetName( string newName );
    string GetName() const;

    void Display() const;

protected:
    string m_name;
};

// ------------------------------------------------------------------- EMPLOYEE

class Employee : public Person
{
public:
    void SetWage( float newWage );
    float GetWage() const;

    void Display() const;

protected:
    float m_hourlyWage;
};

// ------------------------------------------------------------------- CUSTOMER

class Customer : public Person
{
public:
    void AddTransaction( float amount );

    void Display() const;

protected:
    vector<float> m_transactions;
};

#endif
