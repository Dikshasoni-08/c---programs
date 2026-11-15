//finding username using strstr() function

#include<iostream>
#include<string>
using namespace std;

int main(){

    string str="john123@gmail.com";
    string username=str.substr(0,7);
    cout<<"Username: "<<username<<endl;
    return 0;
}