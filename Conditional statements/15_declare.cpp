#include<iostream>
using namespace std;

int main(){
    int a=12,b=22;

    if(true){
        int c=a+b;
        cout<<c;
    }
    // cout<<c; // This will cause a compilation error because 'c' is not accessible outside the if block
    
    
    
    
    
    return 0;
}