#include<iostream>
using namespace std;

void check(int n){
    if(n<0)
    return;
    else{
    cout<<n;
    }
}

int main(){
    check(5);
    check(-5);
    return 0;
}