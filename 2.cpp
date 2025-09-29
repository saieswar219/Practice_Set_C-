#include<iostream>
#include<string>
using namespace std;
class B;
class A{
    private:
        int num1;
    public:
        A(int n1){
            num1=n1;
        }
        friend void myfunction(A obj, B obj1);
};
class B{
    private:
        int num2;
    public:
        B(int n2){
            num2=n2;
        }
        friend void myfunction( A obj, B obj1);
};
void myfunction(A obj, B obj1){
    cout<<obj.num1<<endl;
    cout<<obj1.num2<<endl;
    cout<<"sum:"<<obj.num1 + obj1.num2 <<endl;
}
int main(){
    A a(4);
    B b(6);
    myfunction(a,b);
}
