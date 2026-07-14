#include <iostream>
using namespace std;

class TicketMachine {
private:
       const int PRICE;
       int balance;
       int toatl;

public:
       TicketMachine();
       virtual ~TicketMachine();
       void showPrompt();
       void showBalance();
       void printTicket();
       void showTotal();
       

       
};
