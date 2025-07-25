#include <iostream>
#include <string>
using namespace std;

#include "Pet.h"

int main()
{
    // TODO: Declare a Pet object.
    Pet my_pet;                                                     // SOLUTION

    // TODO: Set up the Pet object using the setter functions.
    my_pet.SetName( "Luna" );                                       // SOLUTION
    my_pet.SetAge( 5 );                                             // SOLUTION
    my_pet.SetAnimal( "Cat" );                                      // SOLUTION
    my_pet.SetBreed( "Gremlin" );                                   // SOLUTION

    // TODO: Call the Pet's Display function.
    my_pet.Display();                                               // SOLUTION

    return 0;
}
