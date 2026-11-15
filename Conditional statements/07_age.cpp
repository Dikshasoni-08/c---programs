#include <iostream>
using namespace std;

int main() {
    int age;
    cout<<"enter age"<<endl;
    cin>>age;

    // if(age<12){
    //     cout<<"child"<<endl;
    // }
    // else if(age>=12 && age<=50){
    //     cout<<"young"<<endl;
    // }
    // else{
    //     cout<<"old";
    // }

    if(age>=12 && age<=50){
        cout<<"young";
    }
    else{
        cout<<"old";
    }

    return 0;
}