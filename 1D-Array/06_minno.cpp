//finding minimum umber of an array

#include<iostream>
using namespace std;

int main(){
    int A[5]={2,5,7,6,1};
    int min=A[0];

    for(int i=1;i<5;i++){
        if(A[i]<min){
            min=A[i];
        }
    }
    cout<<"minimum no. is "<<min;
    return 0;

}