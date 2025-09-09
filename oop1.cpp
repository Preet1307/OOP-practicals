#include<iostream>
#include<string>
using namespace std;

class BankAccount{
private:
    string name;
    int accountno;
    string acctype;
    int balance;
public:
    void setval(string n,int accno,string type,int bal){
        name=n;
        accountno=accno;
        acctype=type;
        balance=bal;
    }
//withdraw and deposit conditions left
    void deposit(int deposit){
        balance=balance+deposit;
        cout<<"\nBalance after Deposit: "<<balance;
    }

    void withdraw(int withdraw){
        balance=balance-withdraw;
        cout<<"\nBalance after Withdraw: "<<balance;
    }

    void display(){
        cout<<"\nName: "<<name;
        cout<<"\nBalance: "<<balance;
    }
};

int main(){
    BankAccount B1;
    B1.setval("Preet",001,"Savings",1000);
    B1.display();
    B1.deposit(500);
    B1.display();
    B1.withdraw(200);
    B1.display();
    return 0;
}