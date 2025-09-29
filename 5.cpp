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
        friend void myfunction(students s1 , students s2);
};
void myfunction( students s1,students s2){
    // cout<<"name:"<<obj.name<<endl;
    // cout<<"roll:"<<obj.roll<<endl;
     if(s1.roll == s2.roll){
        cout<<"Both students have the SAME roll number "<<endl;
    } 
    else if(s1.roll>s2.roll) {
        cout<<s1.name <<"has a greater roll number "<<s1.roll <<" than " 
             <<s2.name<<" "<< s2.roll<< endl;
    } 
    else {
        cout<<s2.name<<"has a greater roll number "<<s2.roll<<" than " 
             <<s1.name<<" "<<s1.roll<< endl;
    }
} 
int main(){
    students s1("sai",33);
    
    students s2("eswar",34);
    myfunction(s1,s2);
}