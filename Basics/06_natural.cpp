#include<iostream>
using namespace std;

int main(){
    int n , sum;
    cout<<"enter the value of n: ";
    cin>>n;

    sum = n*(n+1)/2;

    cout<<"sum of first "<< n <<" natural numbers = "<<sum;
    return 0;

}