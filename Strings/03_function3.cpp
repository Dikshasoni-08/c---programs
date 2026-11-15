#include<iostream>
#include<cstring>
using namespace std;

int main(){

    char a[20]="good";
    char b[20]="";
    //cout<<"after copy : "<<strcpy(b,a)<<endl;

    strcpy(b,a);
    cout<<"after copy : "<<b<<endl;

    return 0;
}