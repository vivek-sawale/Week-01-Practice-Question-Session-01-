#include <iostream>
using namespace std;

class BankAccount{
    private:
    double balance = 10000.0;
    
    public:
    
    void deposit(double amount){
        if(amount <= 0){
            cout << "Error: Invalid deposit Amount!\n";
        }
        
        else{
            balance = balance + amount;
            cout << "Deposited:" << amount << " | New balance:" << balance << " \n";
        }
    }
    
    void withdraw(double amount){
        if (amount <= 0){
            cout << "Error: Invalid withdrawl amount!\n";
        }
        
        else if (amount > balance){
            cout << "Error: Insufficient Balance!\n";
        }
        
        else{
            balance = balance - amount;
            cout << "Withdrawn:" << amount << " | New Balance:" << balance << "\n";
        }
    }
    
    double getBalance(){
        return balance;
    }
};


int main(){
    BankAccount acc;
    acc.deposit(2000);
    acc.withdraw(3000);
    
    acc.deposit(-1000);
    acc.withdraw(30000);
    
    cout << "Final Balance:" << acc.getBalance() << "\n";
    
    
    return 0;
}
