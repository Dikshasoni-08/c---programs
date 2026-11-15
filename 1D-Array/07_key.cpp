#include<iostream>
using namespace std;

int main(){
    int a[10] , n=10 , i , key;
    cout<<"enter numbers"<<endl;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<"enter key"<<endl;
    cin>>key;

    for(i=0;i<n;i++){
        if(key==a[i]){
            cout<<"key is found at index "<<i;
            break;
        }
    }
    cout<<"not found";
    return 0;
}