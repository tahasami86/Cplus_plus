#include <iostream>
using namespace std;

class BankAccount{
    private:
    string ownerName;
    string accountnumber;
    double Balance;
    
    public:
    string setOwnerName(string name);
    string getOwnername();
    double deposit(double amount);
    double withdraw(double amount);
    double getBalance();
    
};

string BankAccount::setOwnerName(string name){
   ownerName = name;
   return ownerName;
}
string BankAccount::getOwnername(){
    return ownerName;
}

double BankAccount::deposit(double amount){
    Balance += amount;
    return Balance;

}

double BankAccount::withdraw(double amount){
    
    if (amount < 0 || amount > Balance){
        cout << "Invalid withdraw ammount" << endl;
    }

    Balance -= amount;
    return Balance;
}

double BankAccount::getBalance(){
    return Balance;
}

int main()
{
    BankAccount myAccount;
    myAccount.setOwnerName("John Doe");

    cout << "The account title is: " << myAccount.getOwnername() << endl;
    myAccount.deposit(500);
    cout << "The current balance is: " << myAccount.getBalance() << endl;
    
    //myAccount.withdraw(200);
    cout << "The current balance after withdrawal is: " << myAccount.withdraw(200) << endl;

    cout << "The Balance is " << myAccount.getBalance() << endl;

    return 0;
}