#include<iostream>
using namespace std;

int* fun(int size)
{
    int *p=new int [size];
    for(int i=0;i<size;i++)
    {
        p[i]=i+1;
    }
    cout<<p<<endl;  //address of first element of array
    return p;
}

int main()
{
    int *ptr=fun(5);
    for(int i=0;i<5;i++)
    {
        cout<<ptr[i]<<" ";
    }
    cout<<ptr<<endl;  //address of first element of array
    return 0;
}