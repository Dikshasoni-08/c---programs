#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int u ,v ,a , S;
    cout<<"enter these values"<<endl;
    cout<<"initial velocity : ";
    cin>>u;
    cout<<"final velocity : ";
    cin>>v;
    cout<<"acceleration : ";
    cin>>a;

    S = (pow(v,2)-pow(u,2))/(2*a);
    //S = (v*v-u*u)/(2*a;)

    cout<<"distance is  "<<S;
    return 0;


}