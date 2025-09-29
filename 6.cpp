// 6 to 10 sums(constructors and constructors overloading)

#include<iostream>
#include<string>
using namespace std;
class students{
    private:
        string name;
        int roll;
    public:
        students(){
            name="unknow";  //defualt constuctor
            roll=0;
        }
        void display(){
            cout<<"name:"<<name<<endl;
            cout<<"roll:"<<roll<<endl;
        }
        
};
int main(){
        students s1;
        s1.display();
        
    }