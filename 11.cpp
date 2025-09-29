//Destructors 11-14

// Destructors
#include<iostream>
#include<string>
using namespace std;
class A{
    public:
    A(){  //constructor
        cout<<"constructor Created:"<<endl;
    }
    ~A(){ //destructor
        cout<<"destructor called:"<<endl;
    }
};
int main(){
    A a;  //constructor is called here
    return 0; //destructor will call automatically when obj goes out of scope
}