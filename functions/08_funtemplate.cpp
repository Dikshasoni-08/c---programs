#include<iostream>
using namespace std;

template <class T>
T maxim(T a , T b)
{
    if(a>b)
    {
        return a;
    }
    else{
        return b;
    }
}

int main(){
    int c=maxim(10,5);
    cout<<"maximum no= "<<c<<endl;
    float d=maxim(10.5f,5.5f);
    cout<<"maximum no= "<<d<<endl;

    return 0;
}

