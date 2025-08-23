#include <iostream>
#include "clsQueueLine.h"
using namespace std;

int main()
{
    clsQueueLine PayBillsQueue("A0", 10);
    clsQueueLine SubscriptionsQueue("B0", 5);


    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();

    cout << "\nPay Bills Queue Info:\n\n";
    PayBillsQueue.PrintInfo();
    cout << "\n";

    PayBillsQueue.PrintTicketsLineRTL();
    cout << endl;
    PayBillsQueue.PrintTicketsLineLTR();
    cout << "\n\n";
    PayBillsQueue.PrintAllTickets();

    PayBillsQueue.ServeNextClient();
    PayBillsQueue.IssueTicket();

    cout << "\n\nPay Bills Queue After Serving One client and add one\n\n";
    PayBillsQueue.PrintInfo();

    cout << "\n";
    PayBillsQueue.PrintAllTickets();


    return 0;
}
