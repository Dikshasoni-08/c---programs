#include <iostream>
using namespace std;

int main() {
     int A[5]={2,4,6,8,10};
     int *p=A;
     int *q=&A[3];

     cout<<q-p<<endl;   //distance between two pointers
     cout<<p-q;  //here - sign shows which pointer should come first 

    return 0;
}