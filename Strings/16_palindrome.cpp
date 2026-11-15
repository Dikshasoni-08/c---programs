#include<iostream>
#include<string>
using namespace std;


int main(){
    string str="madam";
    string rev="";

    for(int i=str.length()-1 ; i>=0 ; i--)
    {
        rev=rev+str[i];
    }
    if(str==rev)
    {
        cout<<"string is palindrome"<<endl;
    }
    else
    {
        cout<<"string is not palindrome"<<endl;
    }           

    return 0;

}