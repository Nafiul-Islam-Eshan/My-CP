#include<iostream>
using namespace std;

class BankAccount{
private:
    int accNo, balance;
public:
    BankAccount(){
        balance = 0;
    }
    BankAccount(int accNo, int balance){
        this->accNo = accNo;
        this->balance = balance;
    }
    void withdraw(int balance){
        if(balance <= this->balance){
            this->balance -= balance;
            cout << "Withdrawn ammount : " << balance << endl;
        }
        else cout << "Insufficient ammount." << endl;
    }
    void deposite(int balance){
        if(balance > 0){
            this->balance += balance;
            cout << "Deposited ammount : " << balance << endl;
        }
        else cout << "Invalid ammount.\n";
    }
    void print(){
        cout << "Account Number : " << this->accNo << endl
             << "Balance : " << this->balance << endl;
    }
};

int main()
{
    BankAccount bk(1203, 5000);
    bk.print();
    bk.deposite(1500);
    bk.withdraw(2500);
    bk.print();
}