// program to diplay grade of student based on average marks

#include<iostream>
using namespace std;

int main(){
    float m1,m2,m3,total;
    float Avg;
    cout<<"enter marks of 3 subjects"<<endl;
    cin>>m1>>m2>>m3;
    total=m1+m2+m3;
    Avg=total/3;

    if(Avg>=60){
        cout<<"Grade A"<<endl;
    }
    else if(Avg>=35 && Avg<60){
        cout<<"Grade B"<<endl;
    }

    else if(Avg<35){
        cout<<"Grade C"<<endl;
    }

    else{
        cout<<"Fail"<<endl;
    }
}