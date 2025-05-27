#ifndef _TICKET
#define _TICKET

#include <iostream>
using namespace std;

class MovieTicket
{
public:
    MovieTicket( string time, float price );
    void Setup( string time, float price );
    void Display() const;
    string GetTime() const;
    float GetPrice() const;

private:
    string time;
    float price;
};

#endif
