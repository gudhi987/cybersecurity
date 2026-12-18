#include <iostream>
#include <string>
using namespace std;

class Account {
public:
    virtual void print_account()=0;
    virtual ~Account() = default;
};

class SavingsAccount : public Account {
public:
    string user_name;
    double balance;
    SavingsAccount(std::string name, double initBalance) : user_name(name), balance(initBalance) {}
    virtual void print_account() override {
        cout << "Printing SavingsAccount account object...." << endl;
        cout << "User Name: " << user_name << endl;
        cout << "Account Balance: " << balance << endl;
    }
};

class SavingsAccount2 : public Account {
public:
    string user_name;
    double balance;
    SavingsAccount2(std::string name, double initBalance) : user_name(name), balance(initBalance) {}
    virtual void print_account() override {
        cout << "Printing SavingsAccount2 account object...." << endl;
        cout << "User Name: " << user_name << endl;
        cout << "Account Balance: " << balance << endl;
    }
};

int main()
{
    Account* account=new SavingsAccount("Devil Punju", 2000);
    cout << &(*account) << endl;
    delete account;
    Account *account2=new SavingsAccount2("Devil Punju", 2000);
    cout << &(*account2) << endl;
    account->print_account();
    return 0;
}