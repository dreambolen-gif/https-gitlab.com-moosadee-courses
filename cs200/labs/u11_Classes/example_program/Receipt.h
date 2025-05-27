#ifndef _RECEIPT
#define _RECEIPT

#include <fstream>
#include <vector>
using namespace std;

#include "Ticket.h"

class Receipt
{
public:
    Receipt();
    ~Receipt();
    void AddToPurchase( MovieTicket ticket );

private:
    vector<MovieTicket> purchasedTickets;
    ofstream file;
};

#endif
