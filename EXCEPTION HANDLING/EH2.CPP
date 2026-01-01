#include<iostream>
#include<stdexcept>
using namespace std;


int main(){
    int age;
    cout<<"enter age:";
    cin>>age;

    try{
        if(age<18){
            throw runtime_error("not eligible fot voting");
        }cout<<"eligible for voting"<<endl;
    }
    catch(exception& e){
        cout<<"Error:"<<e.what()<<endl;
    }

    return 0;
}