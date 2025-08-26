/*
  Build program:
  g++ main.cpp -o program.exe

  Run program:
  ./program.exe

  Below the `class Pet` declaration and before the `int main` function,
  declare a function `void Display` that takes in a `const Pet& pet`
  parameter, and has a void return type.
  Within the function, use a =cout= statement to display the pet's
  name, animal, personality, and age.

  But - it won't build! - So within the class declaration (anywhere),
  put `friend void Display( const Pet& pet );`
  and afterwards the function will have no problem accessing
  private member variables.
**/

#include <iostream>
#include <string>
using namespace std;

class Pet
{
public:
    Pet( string name, string animal, string personality, int age )
    {
        m_name = name;
        m_animal = animal;
        m_personality = personality;
        m_age = age;
    }

private:
    string m_name;
    string m_animal;
    string m_personality;
    int m_age;

    // TODO: Identify the Display function as a friend function
};

// TODO: Implement Display function

int main()
{
    Pet pet1( "Kabe", "Cat", "Sleepy", 11 );
    Pet pet2( "Luna", "Cat", "Troublemaker", 8 );
    Pet pet3( "Daisy", "Dog", "Grumpy", 14 );

    Display( pet1 );
    Display( pet2 );
    Display( pet3 );

    return 0;
}
