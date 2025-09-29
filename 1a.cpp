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
        friend void myfunction(students obj,employee obj2);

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
       friend void myfunction(students obj,employee obj2);
};
void myfunction(students obj,employee obj2){
    cout << "Student Name: " << obj.name << ", ID: " << obj.id << endl;
    cout << "Employee Name: " << obj2.name << ", Number: " << obj2.num << endl;
}
int main(){
    students s1("sai",33);
    employee e1("sai",420);
    myfunction(s1,e1);
    return 0;
}

