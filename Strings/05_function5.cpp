//comparing two strings

#include<iostream>
#include<cstring>
using namespace std;

int main(){

    char a[20]="Hello";
    char b[20]="Hello";
    char c[20]="hello";
    char d[20]="minor";

    cout<<strcmp(a,b)<<endl;  //returns 0 if both strings are equal
    cout<<strcmp(c,d)<<endl;  //returns -ve if first string is less than second string
    cout<<strcmp(c,b)<<endl;  //returns +ve if first string is greater than second string
}