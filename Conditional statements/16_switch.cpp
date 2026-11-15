// display name of a day using switch case

#include<iostream>
using namespace std;

int main(){
    int day;
    cout<<"enter day no."<<endl;
    cin>>day;

    switch(day){
        case 1: cout<<"mon"<<endl;
                break;
        case 2: cout<<"tues"<<endl;
                break;
        case 3: cout<<"wed"<<endl;
                break;
        case 4: cout<<"thur"<<endl;
                break;
        case 5: cout<<"fri"<<endl;
                break;
        case 6: cout<<"sat"<<endl;
                break;
        case 7: cout<<"sun"<<endl;
                break;
        default : cout<<"invalid no"<<endl;
                  break;          
    }

    return 0;
}