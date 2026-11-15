#include<iostream>
using namespace std;

int maxim(int a , int b , int c){
    if(a>b && a>c)
    {
        return a;
    }
    else if(b>c)
    {
        return b;
    }
    else
    {
        return c;
    }

}

int main(){
    int max_no = maxim(3,4,5);
    cout<<"maximum no = "<<max_no;
    return 0;

}