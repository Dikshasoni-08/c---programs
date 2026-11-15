// program to calculate grade of student based on percentage

#include<iostream>
using namespace std;

int main(){
    float m1,m2,m3,total,p;
    cout<<"enter marks of 3 subjects"<<endl;
    cout<<"marks of chemistry"<<endl;
    cin>>m1;
    cout<<"marks of mats"<<endl;
    cin>>m2;
    cout<<"marks of physics"<<endl;
    cin>>m3;
    total = m1 + m2 + m3;
    cout<<"total marks scored : "<<total<<endl;
    p = (total/300)*100;
    cout<<"percentage : "<<p<<endl;

    if(p>=60){
        cout<<"Grade A"<<endl;
    }
    else if(p>=35 && p<60){
        cout<<"Grade B"<<endl;
    }

    else if(p<35){
        cout<<"Grade C"<<endl;
    }

    else{
        cout<<"Fail"<<endl;
    }

    return 0;
    


}