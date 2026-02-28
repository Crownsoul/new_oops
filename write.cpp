#include<iostream>
#include<fstream>
#include<string>

using namespace std;

int main(){
    string name;
    int age;

    ofstream outfile("data.txt");
    if(outfile.is_open()){
        for(int i=0; i<3; i++){
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter age: ";
        cin>>age;
        outfile<<name<<endl<<age<<endl;
    }
    outfile.close();
    }
}