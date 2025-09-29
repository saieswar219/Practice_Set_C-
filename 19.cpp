//Public and Private Access Specifiers

#include<iostream>
#include<string>
using namespace std;
class   A{
private:
    string name;
    int roll;
public:
    void set_values(string nm,int ro){
        name=nm;
        roll=ro;
    }
    void get_values(){
        cout<<" name:"<<name<<endl;
        cout<<" roll:"<<roll<<endl;

    }
};
int main(){
    A a;
    a.set_values("sai",33);
    a.get_values();
}