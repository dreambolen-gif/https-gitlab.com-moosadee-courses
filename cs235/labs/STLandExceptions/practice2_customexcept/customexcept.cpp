#include <stdexcept>
#include <iostream>
#include <string>
#include <array>
using namespace std;

// TODO: Implement a `NotEnoughFriendsException` custom exception
class NotEnoughFriendsException : public std::runtime_error         // SOLUTION
{                                                                   // SOLUTION
public:                                                             // SOLUTION
    NotEnoughFriendsException(std::string message)                  // SOLUTION
    : std::runtime_error(message) {                                 // SOLUTION
        std::cout << "You should really make more friends."         // SOLUTION
                  << std::endl;                                     // SOLUTION
    }                                                               // SOLUTION
};                                                                  // SOLUTION

// TODO: Implement a `NotEnoughPizzaException` custom exception
class NotEnoughPizzaException : public std::runtime_error           // SOLUTION
{                                                                   // SOLUTION
public:                                                             // SOLUTION
    NotEnoughPizzaException(std::string message)                    // SOLUTION
    : std::runtime_error(message) {                                 // SOLUTION
        std::cout << "You can't have a pizza party"                 // SOLUTION
                  << " without pizza!" << std::endl;                // SOLUTION
    }                                                               // SOLUTION
};                                                                  // SOLUTION

int SlicesPerPerson(int friends, int pizzaSlices)
{
    // TODO: If friends is 0, throw a `NotEnoughFriendsException` exception
    // TODO: If pizza slices is 0, throw a `NotEnoughPizzaException` exception
    if (friends == 0)                                               // SOLUTION
    {                                                               // SOLUTION
        throw NotEnoughFriendsException( "Zero friends at party!" );// SOLUTION
    }                                                               // SOLUTION
    if (pizzaSlices == 0 )                                          // SOLUTION
    {                                                               // SOLUTION
        throw NotEnoughPizzaException( "Zero pizza at party!" );    // SOLUTION
    }                                                               // SOLUTION
    return float(pizzaSlices) / friends;
}

int main()
{
    std::cout << std::string( 80, '-' ) << std::endl;
    std::cout << "PIZZA PARTY" << std::endl;

    int friendCount, pizzaSliceCount;
    std::cout << "How many pizza slices at pizza party? ";
    std::cin >> pizzaSliceCount;

    std::cout << "How many friends at party? ";
    std::cin >> friendCount;

    std::cout << endl;

    int slices = -1;
    // TODO: Surround the risky function call with try/catch blocks.
    //slices = SlicesPerPerson(friendCount, pizzaSliceCount);
    try                                                             // SOLUTION
    {                                                               // SOLUTION
        slices = SlicesPerPerson(friendCount, pizzaSliceCount);     // SOLUTION
        std::cout << "Give each friend " << slices                  // SOLUTION
                  << " slices of pizza" << std::endl;               // SOLUTION
    }                                                               // SOLUTION
    catch (const NotEnoughFriendsException& ex)                     // SOLUTION
    {                                                               // SOLUTION
        std::cout << "Exception: " << ex.what() <<  std::endl;      // SOLUTION
    }                                                               // SOLUTION
    catch (const NotEnoughPizzaException& ex)                       // SOLUTION
    {                                                               // SOLUTION
        std::cout << "Exception: " << ex.what() << std::endl;       // SOLUTION
    }                                                               // SOLUTION

    return 0;
}
