//finding substring using strstr() function

#include<iostream>
#include<cstring>
using namespace std;

int main(){

    char a[20] = "programming";
    char b[20] = "k";

    if(strstr(a,b) !=NULL)
    cout<<"substring : "<<strstr(a,b)<<endl;

    else
      cout<<"substring not found"<<endl;
    return 0;
}