#include <iostream>
using namespace std;

int main() {
    int size;
    // cout<<"enter no. of elements"<<endl;
    // cin>>size;
    // int *p=new int[size];

    // delete[] p;
    // p=nullptr;
    
    
    // cout<<"enter new size"<<endl;
    // cin>>size;
    // p=new int[size];


    int *p=new int[10];
    delete []p;

    p=new int[20];      //means we also directly write this 
    
    


    return 0;
}