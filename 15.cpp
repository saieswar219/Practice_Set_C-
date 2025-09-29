// static variable and static function 15-18

#include<iostream>
using namespace std;
class countobjects{
    static int count;//static variable shared by all objects
public:
    countobjects(){
        count++;
    }
    void showcount(){
        cout<<"num of objects created = "<<count<<endl;
    }
};
// definition of static variable outside class
int countobjects :: count=0;
int main(){
    countobjects obj1;
    countobjects obj2;
    countobjects obj3;

    obj1.showcount();
    obj2.showcount();
    obj3.showcount();
}
