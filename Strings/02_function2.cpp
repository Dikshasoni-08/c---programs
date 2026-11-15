//printing string length using strcat() function

#include<iostream>
#include<cstring>
using namespace std;

int main(){

    char a[20] = "good";
    char b[20] = "morning";
   // cout<<"after concatination : "<<strcat(a,b)<<endl;

   cout<<"after concatination : "<<strncat(a,b,3)<<endl;  //prints only that much much length we want to concatinate of second string  

    return 0;
}