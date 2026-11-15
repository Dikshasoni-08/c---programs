#include<iostream>
using namespace std;

int main(){
    int A[6]={3,-2,-6,7,9,10};
     int positive=0 , negative=0;

     for(int i=0;i<6;i++){
        if(A[i]>0){
            positive;
        }
        else if(A[i]<0){
            negative;
        }
     }

     cout<<"positive numbers are "<<positive<<endl;
     cout<<"negative numbers are "<<negative<<endl;
}