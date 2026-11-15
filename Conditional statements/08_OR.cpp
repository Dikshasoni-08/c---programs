//writing a program thst young is not eligible for offer only children and old people are eligible

#include <iostream>
using namespace std;

int main() {
    int age;
    cout<<"enter age"<<endl;
    cin>>age;

    if(age<12 || age>50){
        cout<<"eligible for offer";
    }
    else{
        cout<<"not eligible";
    }
    return 0;
}