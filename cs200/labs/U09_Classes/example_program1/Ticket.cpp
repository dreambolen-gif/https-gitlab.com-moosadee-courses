#include "Ticket.h"

#include <iostream>
#include <iomanip>
using namespace std;

MovieTicket::MovieTicket( string time, float price )
{
    // TODO: Implement me!
    Setup( time, price );
}

void MovieTicket::Setup( string time, float price )
{
    // set member variable "this->time" to the time parameter
    this->time = time;

    // set member variable "this->price" to the price parameter
    this->price = price;
}

string MovieTicket::GetTime() const
{
    // TODO: Implement me!
    return time;
}

float MovieTicket::GetPrice() const
{
    // TODO: Implement me!
    return price;
}

void MovieTicket::Display() const
{
    cout << left << fixed << setprecision(2);
    cout << setw( 10 ) << time
         << setw( 10 ) << ( "$" + to_string( price ) ) << endl;
}
