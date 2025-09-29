#include<iostream>
using namespace std;
void counterfunction(){
    static int count=0;
    count++;
    cout<<"function called "<<count<<" times"<<endl;

}
int main(){
    counterfunction();
    counterfunction();
    counterfunction();
    counterfunction();
    counterfunction();
    return 0;

}