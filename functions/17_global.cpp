#include<iostream>
using namespace std;

int x=10;

int main()
{
    int x=20;
    {
        int x=30;
        cout<<x<<endl;
    }
    cout<<x<<endl;

    cout<<::x<<endl;  //:: is called scope resolution operator and it is used to access global variable when local variable has same name as global variable
    return 0;
}