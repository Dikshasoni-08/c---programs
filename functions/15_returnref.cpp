#include<iostream>
using namespace std;

int& fun(int &a)
{
    cout<<a<<endl;
    return a;
}

int main(){
    int x=10;
    fun(x)=20;  //fun(x) returns reference of x and we assign 20 to it
    cout<<x;
    return 0;
}