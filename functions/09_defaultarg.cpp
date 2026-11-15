#include<iostream>
using namespace std;

int add(int x, int y, int z=0){  //default argument
    return x+y+z;
}

int main(){
    cout<<add(5,6)<<endl;  //z=0
    cout<<add(4,5,7)<<endl;  //z=7
    return 0;
}