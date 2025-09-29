
#include<iostream>
using namespace std;
class functions{
    static int count; 
public:
    static void function(){
        count++; //increment count
        cout<<"function called "<<count<<" times"<<endl;

    }
};
int functions :: count=0;
int main(){
    functions::function();
    functions::function();

    functions obj;
    obj.function();
    obj.function();
    return 0;
} 