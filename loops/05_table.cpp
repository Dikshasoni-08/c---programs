//dispaly multiplication table of n using loops

#include<iostream>
using namespace std;

int main(){
    int n,i=1;
    cout<<"enter n"<<endl;    
    cin>>n;

    for(i=1 ; i<=10 ; i++){
        // cout<<n*i<<endl;
        cout<<n<<" * "<<i<<" = "<<n*i<<endl;
    }

    // while(i<=10){
    //     cout<<n<<" * "<<i<<" = "<<n*i<<endl;
    //     i++;
    // }
    return 0;
}