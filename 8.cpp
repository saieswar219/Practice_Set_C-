

#include<iostream>
#include<string>
using namespace std;
class students{
    private:
        string name;
        int roll;
    public:
        students(){  // constructor over loading 
            name="unknow";  
            roll=0;
        }
        students(string nm){
            name=nm;  
            roll=0;
        }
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
        students s1;   //parameterzied constuctor
        s1.display();
        students s2("sai");
        s2.display();
        students s3("sai",33);
        s3.display();

        
    }