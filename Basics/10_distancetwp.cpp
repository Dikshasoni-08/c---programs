#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int x1 , x2 , y1 , y2;
    float D;
     cout<<"enter x1 and x2"<<endl;
     cin>>x1>>x2;
     cout<<"enter y1 and y2"<<endl;
     cin>>y1>>y2;

     D = sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));

     cout<<"distance between two points is "<<D;
     return 0;


}