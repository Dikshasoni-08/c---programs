// display digit in words using else if ladder

#include<iostream>
using namespace std;

int n;
int main(){
    cout<<"enter a digit"<<endl;
    cin>>n;

    if(n==0){
        cout<<"zero";
    }
    else if(n==1){
        cout<<"one";
    }
    else if(n==2){
        cout<<"two";
    }
    else if(n==3){
        cout<<"three";
    }
    else if(n==4){
        cout<<"four";
    }
    else if(n==5){
        cout<<"five";
    }
    else if(n==6){
        cout<<"six";
    }
    else if(n==7){
        cout<<"seven";
    }
    else if(n==8){
        cout<<"eight";
    }
    else if(n==9){
        cout<<"nine";
    }
    
    else{
        cout<<"invalid input";
    }

    return 0;

}