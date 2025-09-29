#include<iostream>
#include<string>
using namespace std;
class employee;
class students{
    private:
        string name;
        int id;
    public:
        students(string nm,int i){ 
            name=nm;
            id=i;
        }
        void display() {
        cout<<"Student Name:"<<name<<"ID:"<<id<<endl;
    }
        friend void myfunction(students &obj,employee &obj2);

};
class employee{
    private:
        string name;
        int num;
    public:
        employee(string nm, int n) {
             name=nm;
              num=n;
        }
        void display() {
        cout<<"Employee Name:"<<name<<"Number:"<<num<<endl;
    }
       friend void myfunction(students &obj,employee &obj2);
};
void myfunction(students &obj,employee &obj2){
    int temp=obj.id;
    obj.id=obj2.num;
    obj2.num=temp;

    string tempname= obj.name;
    obj.name=obj2.name;
    obj2.name=tempname;
}
int main(){
    students s1("sai",33);
    employee e1("sai",420);
    cout<<"before swap:"<<endl;
    s1.display();
    e1.display();
    myfunction(s1,e1);
    cout<<"after swap:"<<endl;
    s1.display();
    e1.display();
    return 0;
}

