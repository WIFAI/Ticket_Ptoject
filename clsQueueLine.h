#pragma once

#include <iostream>
#include "clsDate.h"
#include "queue"
#include "stack"

using namespace std;

class clsQueueLine
{

private:
	string _Prefix;
	short  _TotalTickets = 0;
	short  _AvrageServeTime = 0;
	class clsTicket
	{
	private : 
		int _Number = 0;
		int _WaitingClients = 0;
		int _AvrageServeTime = 0;
		string _Prefix = "";
		string _TicketTime = "";
	public : 
		clsTicket(string Prefix, int Number, int AvrageServeTime, int WaitingClients)
		{
			_Prefix = Prefix;
			_Number = Number;
		    _AvrageServeTime = AvrageServeTime;
			_WaitingClients = WaitingClients;
			_TicketTime = clsDate::GetSystemDateTimeString();

		}

		int Number()
		{
			return _Number;
		}

		string FullNumber()
		{
			return _Prefix + to_string(_Number);
		}

		int WaitingClients()
		{
			return _WaitingClients;
		}
		
		int ServeTimeIn()
		{
			return _AvrageServeTime * WaitingClients();
		}

		string TicketTime()
		{
			return _TicketTime;
		}

	};
public :
	queue<clsTicket> Tickets;

	clsQueueLine(string Prefix, int AvrageServeTime)
	{
		_Prefix = Prefix;
		_AvrageServeTime = AvrageServeTime;
	}

	int ServedClients()
	{
		return _TotalTickets - Tickets.size();
	}

	int WaitingClients()
	{
		return Tickets.size();
	}

	void IssueTicket()
	{
		_TotalTickets++;
		clsTicket Ticket(_Prefix, _TotalTickets, _AvrageServeTime, WaitingClients());
		Tickets.push(Ticket);
	}

	void PrintInfo()
	{
		cout << "\t\t\t\t___________________________\n\n";
		cout << "\t\t\t\t\t Queue Info\n";
		cout << "\t\t\t\t___________________________\n\n";
		cout << "\t\t\t\t  Prefix          = " << _Prefix << "\n";
		cout << "\t\t\t\t  TotalTickets    = " << _TotalTickets << "\n";
		cout << "\t\t\t\t  Served Clients  = " << ServedClients() << "\n";
		cout << "\t\t\t\t  Waiting Clients = " << WaitingClients() << "\n";
		cout << "\t\t\t\t___________________________" << endl;;




	}

	void PrintTicketsLineRTL()
	{
		cout << "\t\t Tickets:";
		queue<clsTicket> TempTickets = Tickets;
		while (!TempTickets.empty())
		{
			cout << " " << TempTickets.front().FullNumber() << " <--";
			TempTickets.pop();
		}
		cout << "\n";

	}

	void PrintTicketsLineLTR()
	{
		queue<clsTicket> TempTickets = Tickets;
		stack<clsTicket> TempTicketsReversed;


		while (!TempTickets.empty())
		{
			TempTicketsReversed.push(TempTickets.front());
			TempTickets.pop();
		}

		cout << "\t\t Tickets:";
		while (!TempTicketsReversed.empty())
		{
			cout << " " << TempTicketsReversed.top().FullNumber() << " >--";
			TempTicketsReversed.pop();
		}
		cout << "\n";
	}

	bool ServeNextClient()
	{
		if (Tickets.empty())
			return false;

		Tickets.pop();
		return true;
	}

	void PrintAllTickets()
	{
		queue<clsTicket> TempTickets = Tickets;

		cout << "\t\t\t\t        ---Tickets---";

		while (!TempTickets.empty())
		{
			cout << "\n\n";
			cout << "\t\t\t\t    ______________________\n\n";
			cout << "\t\t\t\t             " << TempTickets.front().FullNumber() << "\n\n";
			cout << "\t\t\t\t     " << TempTickets.front().TicketTime() << "\n";
			cout << "\t\t\t\t     " << "Waiting Clients = " << TempTickets.front().WaitingClients() << "\n";
			cout << "\t\t\t\t       " << "Serve Time In\n"; cout << "\t\t\t\t        " << TempTickets.front().ServeTimeIn() << " Minutes.\n";
			cout << "\t\t\t\t    ______________________";
			TempTickets.pop();
		}
	}
};
