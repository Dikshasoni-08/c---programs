#include<iostream>
using namespace std;

// int main(){
//     for(int i=1;i<=5;i++)
//     {
//         for(int j=1;j<=i-1;j++)
//         {
//            cout<<"  ";
//         }
//         for(int j=1;j<=2*(5-i)+1;j++)
//         {
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
//     return 0;

// }



//using conditional statement
int main(){
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=9;j++)
        {
          if(j>=i  && i+j<=10) 
          {
            cout<<"* ";
          }
          else
          {
            cout<<"  ";
          }

        }
        cout<<endl;
    }
    return 0;

}
