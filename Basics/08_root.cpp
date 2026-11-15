#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int a,b,c;
    double root1 , root2;

    cout<<"enter 3 values : ";
    cin>>a>>b>>c;

    root1 = (-b+sqrt(b*b-4*a*c))/(2*a);
    root2 = (-b-sqrt(b*b-4*a*c))/(2*a);

    cout<<root1<<endl;
    cout<<root2;

    return 0;

}