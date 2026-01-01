#include<iostream>
using namespace std;

int main(){
    int a,b;
    cout<<"enter value of a and b:"<<endl;
    cin>>a>>b;

    try{
        if(b==0){
            throw "divide by zero error";
        }else{
            cout<<"result: " <<a/b<<endl;
        }
    }catch(const char* msg){
        cout<<"Exception caught:"<<msg<<endl;
    }
    return 0;
}