//write a program to calculate average of all elements of array

#include<iostream>
using namespace std;

int main(){
   int A[5]={7,8,10,13,15};
   //int sum=0;
   float sum=0;
   float avg;

   for(int i=0;i<5;i++)
   {
    sum=sum+A[i];
   }
   cout<<"sum of all elements is "<<sum<<endl;

   avg=sum/5;
   cout<<"average of all array elements is "<<avg;

   return 0;
}