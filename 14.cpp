#include<iostream>
#include<string>
using namespace std;
class A{
    private:
        string name;
    public:
        A(string na){
            this->name=na;
            cout<<"Constructor created"<<name<<endl;
        }
        ~A(){
            cout<<"Destructor called"<<name<<endl;
        }
};
int main(){
    A a1("sai");
    A a2("eswar");
}