#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    string name;
    int age;
    ifstream infile("data.txt");
    if(infile.is_open()){
        
        infile>>name;
        infile>>age;
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        infile.close();
    }
}