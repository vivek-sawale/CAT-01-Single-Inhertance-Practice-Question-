#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
using namespace std;


class BankAccount{
    private:
    int accountNumber;
    
    protected:
    double balance;
    
    public:
    
    void setAccount(int accNo , double initialBalance){
        accountNumber = accNo;
        balance = initialBalance;
    }
    void deposit(double amount){
        balance += amount;
    }
    
    void withdraw(double amount){
        if(amount > balance){
            cout << "Insufficient Balance in Your Account: " << balance << "\n";
        }
        
        else{
             balance = balance - amount;
        }
    }
    
    double getBalance(){
        cout << fixed << setprecision(2);
        return balance;
    }
};

class SavingsAccount : public BankAccount{
    public:
    void addInterest(double rate){
         balance = balance + (balance * rate / 100.0);
    }
};


int main(){
    int accountNumber;
    double initialBalance , depositAmount , withdrawAmount , interestRate;
    cin >> accountNumber>> initialBalance >> depositAmount >> withdrawAmount >> interestRate;
    
    SavingsAccount s;
    s.setAccount(accountNumber , initialBalance);
    s.deposit(depositAmount);
    s.withdraw(withdrawAmount);
    s.addInterest(interestRate);
    cout << "Final Balance: " << s.getBalance();
    return 0;
}
