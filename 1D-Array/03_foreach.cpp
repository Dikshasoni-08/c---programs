#include<iostream>
using namespace std;

int main(){
    int A[]={1,4,8,2,9};
    // for(int x:A){   //this will not change the value of original array A
    //     cout<<x++<<endl;
    // }

    for(int &x:A){    //here this & will change the vale of original array A
        cout<<++x<<endl;  
    }

    for(int i=0;i<5;i++){
        cout<<A[i]<<endl;
    }

    return 0;
}
