#include <iostream>
using namespace std;

int main(){

    char S[ 20];
    cout<<"enter your name: ";
   // cin>>S;  //it will not read the full name
   cin.getline(S,20);   //it will read the full name 
    cout<<"welcome miss "<<S<<endl;
    return 0;
}