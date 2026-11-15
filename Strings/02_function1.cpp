//printing length of string using strlen() function

#include<iostream>
#include<cstring>
using namespace std;

int main(){

    char s[20] = "hello";
    strlen(s);
    cout<<"length of string : "<<strlen(s)<<endl;

    return 0;
}