#include<iostream>
#include<string>
using namespace std;
class complex{
    private:
        int real;
        int imaginary;
    public:
        complex(){
            real=0;
            imaginary=0;
        }
        complex(int re){
            real=re;
            imaginary=0;
        }
        complex(int im,char type){ 
            real=0;  
            imaginary=im;
            
        }
        complex(int re,int im){
            real=re;
            imaginary=im;
        }
        void display(){
            cout<<real<<" + "<<imaginary<<"i"<<endl;
        }
};
int main(){
    complex c1;
    c1.display();
    complex c2(4);
    c2.display();
    complex c3(5,'i');
    c3.display();
    complex c4(1,4);
    c4.display();
}