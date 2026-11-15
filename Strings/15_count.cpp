#include<iostream>
#include<string>
using namespace std;

int main(){
    string str="how Many words";
    int vowels=0 , consonants=0 , spaces=0;

    for(int i=0 ; str[i]!='\0' ; i++)
    {
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' || str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U')
        {
            vowels++;
        }
        else if(str[i]==' ')
        {
            spaces++;
        }
        else
        {
            consonants++;
        }
    }
    cout<<"Vowels: "<<vowels<<endl;
    cout<<"Consonants: "<<consonants<<endl;
    cout<<"Spaces: "<<spaces<<endl;

    return 0;
}