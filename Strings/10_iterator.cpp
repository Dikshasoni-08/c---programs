#include<iostream>
#include<string>
using namespace std;

int main(){

    string str="today";

    string::iterator it;
    for(it=str.begin() ; it!=str.end() ; it++)
    {
        cout<<*it;
        
        *it=*it-32;  //converting small letter to capital letter    

    }
   // cout<<str<<endl;  //printing the string after converting small letter to capital letter 

    return 0;
}