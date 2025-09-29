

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
        //Copy Constructor
        students( const students &obj){
            name=obj.name;  //copy from existing object
            roll=obj.roll;
        }
        void display(){
            cout<<"name:"<<name<<endl;
            cout<<"roll:"<<roll<<endl;
        }
        
};
int main(){
        students s1("sai",33);  //parameterzied constuctor
        s1.display();
        students s2(s1); // copy constuctor
        s2.display();
        
    }