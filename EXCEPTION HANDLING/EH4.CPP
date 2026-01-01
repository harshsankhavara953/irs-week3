#include<iostream>
#include <string>
using namespace std;

class AgeException{
    public:
    string msg;
    AgeException(string msg)
    {
        this->msg=msg;
    }
};

int main(){
int age;
cout<<"enter age:"<<endl;
cin>>age;

try{
if(age<18){
    throw AgeException("age must be greate than 18");
}
cout<<"eligible for votting";
}catch(const 
    AgeException& e){
    cout<<"Exception caught:"<<e.msg<<endl;
}
return 0;

}