#include <iostream>
using namespace std;

int main() {
       int A[5]={2,4,6,8,10};
       int *p=A;

       cout<<p<<endl;   //prints address of first element

       for(int i=0;i<5;i++)

       {
        cout<<*p<<endl;  //prints all values 
        p++;
       }

       cout<<p;  //now pointer is pointing to last element so it will print address of last element


    return 0;
}