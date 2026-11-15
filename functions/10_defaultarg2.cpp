#include<iostream>
using namespace std;

int max(int a=0 , int b=0 , int c=0)  //default argument
{
    return a>b && a>c ? a : b>c ? b : c;   
}

int main(){
    cout<<max()<<endl;  //a=0 , b=0 , c=0
    cout<<max(5)<<endl;  //a=5 , b=0 , c=0
    cout<<max(5,6)<<endl;  //a=5 , b=6 , c=0
    cout<<max(5,6,7)<<endl;  //a=5 , b=6 , c=7  
    return 0;
}