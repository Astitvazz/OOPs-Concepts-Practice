#include <iostream>
using namespace std;

class Account{
    string name;
    int balance;
    public:
        static int totalAccounts;
    Account(string name, int balance){
        this->balance=balance;
        this->name=name;
        totalAccounts++;
    }
    void display(){
        cout<<name<<endl<<balance<<endl;
    }
};
int Account::totalAccounts=0;

int main(){
    Account a1("sumit",1200);
    a1.display();
    Account a2("ravi",4000);
    a2.display();

    Account a3("raj",300);
    a3.display();
    cout<<"total Accounts till now:  "<<Account::totalAccounts<<endl;
}