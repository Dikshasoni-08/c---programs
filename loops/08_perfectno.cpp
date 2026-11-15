#include<iostream>
using namespace std;

int main(){
    int n , i , sum=0;
    cout<<"enter n"<<endl;
    cin>>n;

    for(i=1;i<=n;i++){
        if(n%i==0){
            sum=sum+i;
        }
    }
    cout<<"sum is "<<sum<<endl;
    if(sum==2*n){
        cout<<"perfect no.";

    }
    else{
        cout<<"not a perfect no.";
    }
    return 0;
}