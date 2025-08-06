#include <iostream>
using namespace std;
class BankAccount{
    string name;
    int accountNumber,balance;
    public:
    static string bankName;
        BankAccount(string name,int accountNumber,int balance){
            this->accountNumber=accountNumber;
            this->balance=balance;
            this->name=name;
        }

        void deposit(int amount){
            if(amount>0){
                balance+=amount;
            }
            else{
                cout<<"amount to deposit must be greater than 0"<<endl;
            }
        }
        void withdraw(int amount){
            if(amount<balance){
                balance-=amount;
            }
            else{
                cout<<"insufficient funds"<<endl;
            }
        }
        void display(){
            cout<<"name: "<<name<<endl<<"Account number: "<<accountNumber<<endl<<"balance: "<<balance<<endl;
        }
};

string BankAccount::bankName="HDFC";

int main(){
    cout<<"-----"<<BankAccount::bankName<<"-----"<<endl<<endl;
    BankAccount x("sumit sharma",1234,5000);
    BankAccount y("Rahul Singh",1235,7000);
    x.display();
    y.display();
    x.deposit(1200);
    y.withdraw(1200);
    cout<<endl<<"After payment-------------------"<<endl<<endl;
    x.display();
    y.display();
}