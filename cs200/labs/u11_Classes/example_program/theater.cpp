#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

#include "Ticket.h"
#include "Receipt.h"

int main()
{
    cout << "-- MOVIE THEATER PROGRAM --" << endl;
    cout << left << setprecision(2) << fixed << endl;

    Receipt receipt;
    vector<MovieTicket> ticketTypes {
        MovieTicket( "Morning", 5.99 ),
        MovieTicket( "Afternoon", 8.99 ),
        MovieTicket( "Evening", 12.99 )
    };

    bool running = true;
    while ( running )
    {
        for ( size_t i = 0; i < ticketTypes.size(); i++ )
        {
            cout << i+1 << ". "
                 << ticketTypes[i].GetTime() << ", $"
                 << ticketTypes[i].GetPrice() << endl;
        }

        cout << "Choose a ticket to purchase, or 0 to quit: ";
        int choice;
        cin >> choice;
        int index = choice - 1;

        if ( choice == 0 )
        {
            running = false;
        }
        else
        {
            receipt.AddToPurchase( ticketTypes[index] );
        }
    }

    cout << endl << "-- GOODBYE! --" << endl;
    return 0;
}
