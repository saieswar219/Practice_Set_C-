#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class filehandler{
private:
    fstream file;
    string filename;
public:
    filehandler(const string &fname, ios::openmode mode): filename(fname){
        file.open(filename,mode);
        if(file.is_open()){
            cout<<"file "<<filename<<" open"<<endl;
        }else{
            cout<<"error opening file"<<filename<<endl;
        }
    }
    void write(const string &text){
        if(file.is_open()){
            file<<text<<endl;
        }
    }
    void read(){
        if(file.is_open()){
            string line;
            cout<<"reading from file:"<<endl;
            while(getline(file,line)){
                cout<<line<<endl;
            }
        }
    }
    ~filehandler(){
        if(file.is_open()){
            file.close();
            cout<<"file "<<filename<<" closed"<<endl;
        }
    }
};

int main(){
    filehandler writer("file.txt",ios::out);
    writer.write("sai eswar");
    writer.write("closed automatically");
    
    filehandler reader("file.txt",ios::in);
    reader.read();
    return 0;
}
