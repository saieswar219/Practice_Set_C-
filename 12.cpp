#include<iostream>
using namespace std;
class MyArray{
    private:
       int *arr;
       int size;
    public:
        MyArray(int n){
            size=n;
            arr=new int[size];
            cout<<"array of size is "<<size<<" created"<<endl;
        } 
        ~MyArray(){
            delete[] arr;
            cout<<"memory of array is freed"<<endl;
        }

        void setvalue(int index, int value){
            if(index>=0 && index<size){
                arr[index]=value;
            }
        }
        void display(){
            cout<<"array elements:";
            for(int i=0;i<size;i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
};
int main(){
    MyArray m(5);
    m.setvalue(0,1);
    m.setvalue(1,3);
    m.setvalue(2,7);
    m.setvalue(3,8);
    m.setvalue(4,12);
    m.display(); 
    return 0 ;
}