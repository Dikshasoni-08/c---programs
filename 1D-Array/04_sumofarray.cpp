//dispaly sum of array elements

#include<iostream>
using namespace std;

int main(){
    int A[5]={3,5,7,9,11};
    int sum=0;
    for(int i=0;i<5;i++){
        sum=sum+A[i];
    }
    cout<<"sum of array is "<<sum;
    return 0;
}