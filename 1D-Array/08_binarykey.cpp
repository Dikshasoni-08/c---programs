#include<iostream>
using namespace std;

int main(){
    int a[5]={2,5,7,6,1};
    int l=0 , h=4 , mid , key;

    cout<<"enter key"<<endl;
    cin>>key;

    while(l<=h){
        mid=(l+h)/2;

        if(key==a[mid]){
           cout<<"key is found at index "<<mid;
           break;
        }
        else if(key<a[mid]){
            h=mid-1;
        }
        else if(key>a[mid]){
            l=mid+1;
        }

    }

    
    cout<<"not found";
    

    return 0;

}