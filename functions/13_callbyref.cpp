//in call by reference we pass the address of the variable to the function and the function can modify the value of the variable in the calling function.
//also it does not occpy extra memory as it refers to same value 

#include <iostream>
using namespace std;

void swap(int &a , int &b)
{
    cout<<&a<<" "<<&b<<endl;   //shows the address of a and b
    cout<<a<<" "<<b<<endl;  //10 20
    int temp;
    temp=a;
    a=b;
    b=temp;
    cout<<a<<" "<<b<<endl;  //20 10
}

int main()
{
    int x=10 , y=20;
    swap(x , y);
    cout<<&x<<" "<<&y<<endl;   //shows the address of x and y
    cout<<x<<" "<<y;
    return 0;
}