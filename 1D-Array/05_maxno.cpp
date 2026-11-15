//dispay max no of array

#include<iostream>
using namespace std;

int main(){
    int A[7]={4,6,2,8,9,10,66};
    int max=A[0];
    
    for(int i=1;i<7;i++){
        if(A[i]>max){
            max=A[i];
        }
    }
    cout<<"max no. is "<<max;
    return 0;
}