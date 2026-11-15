#include<iostream>
#include<cmath>
using namespace std;

int power(int a , int b){
    int c=pow(a,b);
    return c;
}

int main(){
    int result=power(2,3);
    cout<<"power= "<<result;
    return 0;
}