#include "Functions.h"

#include <iostream>
using namespace std;

/**
   @param balance the bank account current balance
   @return true if overdrawn, false otherwise
   (Overdrawn if balance is NEGATIVE.)
*/
bool IsOverdrawn( float balance )
{
    return ( balance < 0 );                                         // SOLUTION
    return false; // TODO: REMOVE THIS LINE!
}

void Test_IsOverdrawn()
{
    {
        float input_balance = 10;
        bool  exp_out = false;
        bool  act_out = IsOverdrawn( input_balance );
        cout << "Test: IsOverdrawn("
             << input_balance << ") = " << exp_out << "? ";
        if ( act_out == exp_out ) {
            cout << GREEN << " PASS" << endl;
        }
        else                      {
            cout << RED << " FAIL; got "
                 << act_out << " instead!" << endl;
        }
        cout << CLEAR;
    }
    {                                                               // SOLUTION
        float input_balance = 0;                                    // SOLUTION
        bool  exp_out = false;                                      // SOLUTION
        bool  act_out = IsOverdrawn( input_balance );               // SOLUTION
        cout << "Test: IsOverdrawn(" << input_balance << ") = "     // SOLUTION
             << exp_out << "? ";                                    // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got "                            // SOLUTION
                 << act_out << " instead!" << endl;                 // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;                                              // SOLUTION
    }                                                               // SOLUTION
    {                                                               // SOLUTION
        float input_balance = -5;                                   // SOLUTION
        bool  exp_out = true;                                       // SOLUTION
        bool  act_out = IsOverdrawn( input_balance );               // SOLUTION
        cout << "Test: IsOverdrawn("                                // SOLUTION
             << input_balance << ") = " << exp_out << "? ";         // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got "                            // SOLUTION
                 << act_out << " instead!" << endl;                 // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;                                              // SOLUTION
    }                                                               // SOLUTION
}

/**
   @param original the original ingredient quantity
   @param batches a decimal ratio for amount of batches
          (e.g., 2 for double batches, 0.5 for half batches)
   @return adjusted amount of ingredient.
*/
float AdjustIngredient( float original, float batches )
{
    return original * batches;                                      // SOLUTION
    return 0; // TODO: REMOVE THIS LINE!
}

void Test_AdjustIngredient()
{
    {
        float input_original = 5;
        float input_batches = 2;
        float exp_out = 10;
        float act_out = AdjustIngredient( input_original,
                                          input_batches );
        cout << "Test: AdjustIngredient(" << input_original << ", "
             << input_batches << ") = " << exp_out << "? ";
        if ( act_out == exp_out ) {
            cout << GREEN << " PASS" << endl;
        }
        else {
            cout << RED << " FAIL; got " <<
                act_out << " instead!" << endl;
        }
        cout << CLEAR;
    }
    {                                                               // SOLUTION
        float input_original = 7;                                   // SOLUTION
        float input_batches = 0.5;                                  // SOLUTION
        float exp_out = 3.5;                                        // SOLUTION
        float act_out = AdjustIngredient( input_original,           // SOLUTION
                                          input_batches );          // SOLUTION
        cout << "Test: AdjustIngredient("                           // SOLUTION
             << input_original << ", "                              // SOLUTION
             << input_batches << ") = " << exp_out << "? ";         // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got "                            // SOLUTION
                 << act_out << " instead!" << endl;                 // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;                                              // SOLUTION
    }                                                               // SOLUTION
}

/**
   @param choice the user's selection
   @param min    the minimum valid selection
   @param max    the maximum valid selection
   @return true if choice is within the valid range, or false otherwise
   Note: min and max are INCLUSIVE.
*/
bool IsValidInput( int choice, int min, int max )
{
    return ( choice >= min && choice <= max );                      // SOLUTION
    return false; // TODO: REMOVE THIS LINE!
}

void Test_IsValidInput()
{
    {
        int input_choice = 5;
        int input_min = 1;
        int input_max = 5;
        bool  exp_out = true;
        bool  act_out = IsValidInput( input_choice, input_min, input_max );
        cout << "Test: IsValidInput("
             << input_choice << ", "
             << input_min << ", "
             << input_max << ") = " << exp_out << "? ";
        if ( act_out == exp_out ) {
            cout << GREEN << " PASS" << endl;
        }
        else {
            cout << RED << " FAIL; got "
                 << act_out << " instead!" << endl;
        }
        cout << CLEAR;
    }
    {                                                               // SOLUTION
        int input_choice = 1;                                       // SOLUTION
        int input_min = 1;                                          // SOLUTION
        int input_max = 5;                                          // SOLUTION
        bool  exp_out = true;                                       // SOLUTION
        bool  act_out = IsValidInput( input_choice,                 // SOLUTION
                                      input_min,                    // SOLUTION
                                      input_max );                  // SOLUTION
        cout << "Test: IsValidInput("                               // SOLUTION
             << input_choice << ", "                                // SOLUTION
             << input_min << ", "                                   // SOLUTION
             << input_max << ") = " << exp_out << "? ";             // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got " <<                         // SOLUTION
                act_out << " instead!" << endl;                     // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;                                              // SOLUTION
    }                                                               // SOLUTION
    {                                                               // SOLUTION
        int input_choice = 1;                                       // SOLUTION
        int input_min = 2;                                          // SOLUTION
        int input_max = 6;                                          // SOLUTION
        bool  exp_out = false;                                      // SOLUTION
        bool  act_out = IsValidInput( input_choice,                 // SOLUTION
                                      input_min,                    // SOLUTION
                                      input_max );                  // SOLUTION
        cout << "Test: IsValidInput("                               // SOLUTION
             << input_choice << ", "                                // SOLUTION
             << input_min << ", "                                   // SOLUTION
             << input_max << ") = " << exp_out << "? ";             // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got "                            // SOLUTION
                 << act_out << " instead!" << endl;                 // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;                                              // SOLUTION
    }                                                               // SOLUTION
    {                                                               // SOLUTION
        int input_choice = 7;                                       // SOLUTION
        int input_min = 2;                                          // SOLUTION
        int input_max = 6;                                          // SOLUTION
        bool  exp_out = false;                                      // SOLUTION
        bool  act_out = IsValidInput( input_choice,                 // SOLUTION
                                      input_min,                    // SOLUTION
                                      input_max );                  // SOLUTION
        cout << "Test: IsValidInput("                               // SOLUTION
             << input_choice << ", "                                // SOLUTION
             << input_min << ", "                                   // SOLUTION
             << input_max << ") = " << exp_out << "? ";             // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got "                            // SOLUTION
                 << act_out << " instead!" << endl;                 // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;                                              // SOLUTION
    }                                                               // SOLUTION
}

/**
   @param arr an array of floats to sum together.
   @return the sum of all elements of the arr.
*/
float Average( vector<float> arr )
{
    float sum = 0;
    for ( auto& a : arr ) { sum += a; }                             // SOLUTION
    return sum / arr.size();                                        // SOLUTION
    return 0; // TODO: REMOVE THIS LINE!
}

void Test_Average()
{
    {
        vector<float> input_arr = { 1.5, 2.5, 3.5 };
        float exp_out = 2.5;
        float act_out = Average( input_arr );
        cout << "Test: Average("
             << input_arr << ") = "
             << exp_out << "? ";
        if ( act_out == exp_out ) {
            cout << GREEN << " PASS" << endl;
        }
        else {
            cout << RED << " FAIL; got "
                 << act_out << " instead!" << endl;
        }
        cout << CLEAR;
    }
    {                                                               // SOLUTION
        vector<float> input_arr = { 5, 3, 6, 7 };                   // SOLUTION
        float exp_out = 5.25;                                       // SOLUTION
        float act_out = Average( input_arr );                       // SOLUTION
        cout << "Test: Average("                                    // SOLUTION
             << input_arr << ") = "                                 // SOLUTION
             << exp_out << "? ";                                    // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got "                            // SOLUTION
                 << act_out << " instead!" << endl;                 // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;
    }
}

/**
   @param n the n! value to compute.
   @return the value of n!.
*/
int Factorial( int n )
{
    int product = 1;
    for ( int i = n; i > 1; i-- ) { product *= i; }                 // SOLUTION
    return product;
}

void Test_Factorial()
{
    {
        int input_n = 3;
        int exp_out = 3*2*1;
        int act_out = Factorial( input_n );
        cout << "Test: Factorial("
             << input_n << ") = "
             << exp_out << "? ";
        if ( act_out == exp_out ) {
            cout << GREEN << " PASS" << endl;
        }
        else {
            cout << RED << " FAIL; got "
                 << act_out << " instead!" << endl;
        }
        cout << CLEAR;
    }
    {                                                               // SOLUTION
        int input_n = 5;                                            // SOLUTION
        int exp_out = 5*4*3*2*1;                                    // SOLUTION
        int act_out = Factorial( input_n );                         // SOLUTION
        cout << "Test: Factorial(" <<                               // SOLUTION
            input_n << ") = " << exp_out << "? ";                   // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got "                            // SOLUTION
                 << act_out << " instead!" << endl;                 // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;                                              // SOLUTION
    }                                                               // SOLUTION
    {                                                               // SOLUTION
        int input_n = 0;                                            // SOLUTION
        int exp_out = 1;                                            // SOLUTION
        int act_out = Factorial( input_n );                         // SOLUTION
        cout << "Test: Factorial("                                  // SOLUTION
             << input_n << ") = " << exp_out << "? ";               // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got "                            // SOLUTION
                 << act_out << " instead!" << endl;                 // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;                                              // SOLUTION
    }                                                               // SOLUTION
    {                                                               // SOLUTION
        int input_n = 1;                                            // SOLUTION
        int exp_out = 1;                                            // SOLUTION
        int act_out = Factorial( input_n );                         // SOLUTION
        cout << "Test: Factorial("                                  // SOLUTION
             << input_n << ") = " << exp_out << "? ";               // SOLUTION
        if ( act_out == exp_out ) {                                 // SOLUTION
            cout << GREEN << " PASS" << endl;                       // SOLUTION
        }                                                           // SOLUTION
        else {                                                      // SOLUTION
            cout << RED << " FAIL; got "                            // SOLUTION
                 << act_out << " instead!" << endl;                 // SOLUTION
        }                                                           // SOLUTION
        cout << CLEAR;                                              // SOLUTION
    }                                                               // SOLUTION
}




// Helper function
string ToLower( string original )
{
    std::string str = "";
    for ( unsigned int i = 0; i < original.size(); i++ )
    {
        str += tolower( original[i] );
    }
    return str;
}
