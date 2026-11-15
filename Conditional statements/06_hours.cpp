//Here we are using logical operators
// AND operator=&&
// oR operator=||
// NOT operatot=!=

#include<iostream>
using namespace std;

int main(){
    int hours;
    cout<<"enter hours"<<endl;
    cin>>hours;

    if(hours>=9 && hours<=18){
        cout<<"working hours";
    }
    else{
        cout<<"leisure hours";
    }
}