#include<iostream>
using namespace std;

int add(int a , int b){
    return a+b;
}
int add(int a , int b , int c){
    return a+b+c;
}
float add(float a , float b){
    return a+b;
}

int main(){
    cout<<"sum= "<<add(5,6)<<endl;
    cout<<"sum= "<<add(3,4,7)<<endl;
    cout<<"sum= "<<add(5.5f,6.5f)<<endl;
    return 0;
}
    