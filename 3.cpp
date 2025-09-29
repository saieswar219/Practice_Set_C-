#include<iostream>
#include<string>
using namespace std;
class rectangle{
    private:
        float length;
        float width;
    public:
        rectangle(float len,float wid){
            length=len;
            width=wid;
        }
        friend void myfunction(rectangle obj); // friend function calling
};
void myfunction(rectangle obj){   //friend function
    cout<<"length:"<<obj.length<<endl;
    cout<<"width:"<<obj.width<<endl;
    cout<<"Area:"<<obj.length*obj.width<<endl;
}
int main(){
    rectangle r1(5.25,3.25);
    myfunction(r1);
    return 0;
}