#include <iostream>
using namespace std;

int main() {
    int roll;
    cout<<"enter roll number"<<endl;
    cin>>roll;

    if(roll<1){
        cout<<"invalid roll number";
    }
    else{
        cout<<"valid roll number";
    }
    return 0;
}