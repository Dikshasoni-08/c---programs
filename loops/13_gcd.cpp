// GCD of two numbers


#include<iostream>
using namespace std;

int main(){
    int a, b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    
   while (a!=b)
   {
    if(a>b){
        a=a-b;
    }
    else if(b>a){
        b=b-a;
    }

   }
   cout<<"GCD is "<<b;
    return 0;       

}
   