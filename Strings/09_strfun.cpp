#include<iostream>
#include<string>
using namespace std;

int main(){

    string str= "hello";
    cout<<str.length()<<endl;  //returns length of string
    cout<<str.capacity()<<endl;  //returns capacity of string
    cout<<str.max_size()<<endl;  //returns maximum size of string   
    cout<<str.empty()<<endl;  //returns 0 if string is not empty and returns 1 if string is empty   
    
    str.resize(30);  //resizes the string to given size
    cout<<str.capacity()<<endl;  

    str.clear();  //clears the string
    cout<<str.length()<<endl;  

    string s1="hello";
    s1.append(" world");  //appends the string to given string
    cout<<s1<<endl;

    string s2="how you";
    s2.insert(3," area",4);  //inserts the string at given position
    cout<<s2<<endl;

    string s3="programming";
    s3.replace(3,4,"kk");  //replaces the string at given position
    cout<<s3<<endl;

    string s4="welcome";
    s4.find("come");  //finds the string at given position
    cout<<s4.find("come")<<endl;

    s4.find('o');
    cout<<s4.find('o')<<endl;

    s4.find('e');
    cout<<s4.find('e')<<endl;
     s4.rfind('e');
    cout<<s4.rfind('e')<<endl;

    string s5="hello world";
    //cout<<s5.find_fist_of("l")<<endl;  //finds the first occurrence of given character
    cout<<s5.find_last_of("l")<<endl;  //finds the last occurrence of given character   

    string s6="programming";
    cout<<s6.substr(3,4)<<endl;


    string s7="holiday";
    cout<<s7.at(4)<<endl;  //returns the character at given position  
    s7[4]='M';  //changes the character at given position 
    cout<<s7<<endl;
    
    string s8="hello";
    string s9="world";
    s9=s8+s9;
    cout<<s9<<endl;
    
    return 0;
}