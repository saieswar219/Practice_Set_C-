#include<iostream>
using namespace std;
class BankAccount{
private:
    int accno;
    double balance;
    static double interestrate;
public:
    BankAccount(int accno, double bal){
        accno=accno;
        balance=bal;
    }
    void deposit(double amount){
        balance=balance+amount;
    }
    void withdraw(double amount){
        if(balance>=amount){
            balance=balance-amount;
        }else{
            cout<<"insufficient balance"<<endl;
        }
    }
    void applyinterest(){
        balance=balance+(balance*interestrate/100);

    }
    void display(){
        cout<<"account no "<<accno
            <<" balance:"<<balance<<endl;

    }
    static double setinterestrate(double rate){
        interestrate=rate;
    }
    static double getinterestrate(){
        return interestrate;
    }
};
double BankAccount::interestrate=5.0;
int main(){
    BankAccount::setinterestrate(4.5);

    BankAccount acc1(101,1000);
    BankAccount acc2(102,2000);

    acc1.applyinterest();
    acc2.applyinterest();
    acc1.display();
    acc2.display();
    cout<<"current interest rate ="<<BankAccount::getinterestrate()<<" %"<<endl;
    return 0;
}