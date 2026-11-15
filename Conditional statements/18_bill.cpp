#include<iostream>
using namespace std;

int main(){
    int bill_amt , discount=0.0;
    cout<<"enter bill amount : ";
    cin>>bill_amt;

    if(bill_amt>=500){
        discount=bill_amt*20/100;
    }
    else if(bill_amt>=100 && bill_amt<500){
        discount=bill_amt*10/100;
    }
    else if(bill_amt<100){
        discount=0;
    }

    cout<<"bill amount is : "<<bill_amt<<endl;
    cout<<"discount is : "<<discount<<endl;
    cout<<"final amount is : "<<bill_amt-discount<<endl;
    
    return 0;
}