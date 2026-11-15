#include<iostream>
#include<string>
using namespace std;

int main(){
    string str="WELCOME";
   // string str="WELCOmE";


    for(int i=0 ; str[i]!='\0' ; i++)
    {
        str[i]=str[i]+32;  //converting capital letter to small letter
    }
    cout<<str<<endl;
    return 0;
}
