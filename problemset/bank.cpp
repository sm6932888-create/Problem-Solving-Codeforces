#include <bits/stdc++.h>
using namespace std;

struct Account{
    double balance;
    string name;
    int id;

    Account(){
        balance = 0;
        name = "";
        id = -1;
    }
    
    void read(){
        cout << "Enter name & id : ";
        cin >> name >> id ;
    }

    void deposit(double amount){
        balance += amount;
    }

    void withdraw(double amount){
        if(amount <= balance) balance -= amount;
        else{
            cout << "Insufficient balance!\n";
        }
    }

    void transfer(Account &other, double amount){
        if(amount <= balance){
            balance -= amount;
            other.balance += amount;
        }
        else{
            cout << "Transfer failed: insufficient balance.\n";
        }
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    Account acc1, acc2;

    cout << "Enter info for first account:\n";
    acc1.read();
    acc1.deposit(1000); // نحط رصيد مبدأي

    cout << "\nEnter info for second account:\n";
    acc2.read();
    acc2.deposit(500); // رصيد مبدأي

    cout << "\nTransferring 300 from first to second account...\n";
    acc1.transfer(acc2, 300); // نحول 300 من الأول للتاني

    cout << "\nWithdraw 200 from second account...\n";
    acc2.withdraw(200); // نسحب 200 من التاني

    cout << "\nFinal Balances:\n";
    cout << acc1.name << " balance: " << acc1.balance << "\n";
    cout << acc2.name << " balance: " << acc2.balance << "\n";

    return 0;

}