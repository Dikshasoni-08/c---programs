#include<iostream>
using namespace std;

int main(){
    int a=10;
    int *p;
    p=&a;

    cout<<a<<endl;   //value of a
    cout<<&a<<endl;  //address of a
    cout<<p<<endl;   //address of a
    cout<<&p<<endl;  //referecencing - points address - prints address 
    cout<<*p<<endl;  //dereferencing - points data - prints data

    return 0;
}


