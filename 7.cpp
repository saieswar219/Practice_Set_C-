

#include<iostream>
#include<string>
using namespace std;
class students{
    private:
        string name;
        int roll;
    public:
        students(string nm,int ro){
            name=nm;  
            roll=ro;
        }
        void display(){
            cout<<"name:"<<name<<endl;
            cout<<"roll:"<<roll<<endl;
        }
        
};
int main(){
        students s1("sai",33);  //parameterzied constuctor

        s1.display();
        
    }