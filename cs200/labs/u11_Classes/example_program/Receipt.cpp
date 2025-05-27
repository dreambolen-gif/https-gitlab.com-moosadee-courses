#include "Receipt.h"

#include <iomanip>
using namespace std;

Receipt::Receipt()
{
    // TODO: Implement me!
    file.open( "receipt.txt" );
}

Receipt::~Receipt()
{
    // TODO: Implement me!
    cout << fixed << setprecision(2);
    float total = 0;

    for ( size_t i = 0; i < purchasedTickets.size(); i++ )
    {
        file << i+1 << ". "
             << purchasedTickets[i].GetTime()
             << " $" << purchasedTickets[i].GetPrice() << endl;
        total += purchasedTickets[i].GetPrice();
    }
    file << endl << "TOTAL PRICE: $" << total << endl;
    file.close();
}

void Receipt::AddToPurchase( MovieTicket ticket )
{
    cout << "Added \"" << ticket.GetTime() << "\" to purchase." << endl;
    purchasedTickets.push_back( ticket );
}
