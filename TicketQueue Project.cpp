#include <iostream>
#include <queue>
#include <stack>
#include <ctime>

using namespace std;

class clsQueueLine
{
private:
    int _Time;
    int _TotalTickets;
    int _ServedClients;
    int _WaitingClients;
    string _Prefix;

    string _GetSystemDateTimeString()
    {
        time_t t = time(0);
        tm* now = localtime(&t);

        return to_string(now->tm_mday) + "/" +
               to_string(now->tm_mon + 1) + "/" +
               to_string(now->tm_year + 1900) + " " +
               to_string(now->tm_hour) + ":" +
               to_string(now->tm_min) + ":" +
               to_string(now->tm_sec);
    }

    struct TicketInfo
    {
        string Prefix;
        string DateTime;
        int WaitingClients;
        int ServeTime;
    };

    queue<TicketInfo> _MyQueue;

public:
    clsQueueLine(string Prefix, int Time)
    {
        _Prefix = Prefix;
        _Time = Time;
        _TotalTickets = 0;
        _ServedClients = 0;
        _WaitingClients = 0;
    }

    void IssueTicket()
    {
        _TotalTickets++;
        _WaitingClients++;

        TicketInfo ticket;
        ticket.Prefix = _Prefix + to_string(_TotalTickets);
        ticket.DateTime = _GetSystemDateTimeString();
        ticket.WaitingClients = _WaitingClients;
        ticket.ServeTime = _WaitingClients * _Time;

        _MyQueue.push(ticket);
    }

    void ServeNextClient()
    {
        if (!_MyQueue.empty())
        {
            _MyQueue.pop();
            _ServedClients++;
            _WaitingClients--;
        }
    }

    void PrintInfo()
    {
        cout << "-----------------------------------------\n";
        cout << "Prefix          : " << _Prefix << endl;
        cout << "Total Tickets   : " << _TotalTickets << endl;
        cout << "Served Clients  : " << _ServedClients << endl;
        cout << "Waiting Clients : " << _WaitingClients << endl;
        cout << "-----------------------------------------\n";
    }

    void PrintTicketsLineLTR()
    {
        queue<TicketInfo> temp = _MyQueue;
        cout << "Tickets: ";
        while (!temp.empty())
        {
            cout << temp.front().Prefix << " ";
            temp.pop();
        }
        cout << endl;
    }

    void PrintTicketsLineRTL()
    {
        queue<TicketInfo> temp = _MyQueue;
        stack<string> s;

        while (!temp.empty())
        {
            s.push(temp.front().Prefix);
            temp.pop();
        }

        cout << "Tickets: ";
        while (!s.empty())
        {
            cout << s.top() << " ";
            s.pop();
        }
        cout << endl;
    }

    void PrintAllTickets()
    {
        queue<TicketInfo> temp = _MyQueue;

        cout << "------- Tickets -------\n";

        while (!temp.empty())
        {
            TicketInfo t = temp.front();
            temp.pop();

            cout << "-----------------------------\n";
            cout << "Ticket   : " << t.Prefix << endl;
            cout << "DateTime : " << t.DateTime << endl;
            cout << "Waiting  : " << t.WaitingClients << endl;
            cout << "Serve In : " << t.ServeTime << " Minutes\n";
        }
    }
};

int main()
{
    clsQueueLine PayBillsQueue("A", 10);

    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();

    PayBillsQueue.PrintInfo();
    PayBillsQueue.PrintTicketsLineLTR();
    PayBillsQueue.PrintTicketsLineRTL();
    PayBillsQueue.PrintAllTickets();

    PayBillsQueue.ServeNextClient();

    PayBillsQueue.PrintInfo();

    return 0;
}
