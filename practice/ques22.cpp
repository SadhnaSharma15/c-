// Right-half pyramid of stars
// Input: integer n (rows).
// Output (for n = 5):
//i)
// *
// * *
// * * *
// * * * *
// * * * * *
// ii)
// * * * * *
// * * * *
// * * *
// * *
// *

#include<iostream>
using namespace std;
int main(){
    // int n=5 ; //num. of rows
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<"*"<<" ";
    //     }
    //     cout<<endl;
    // }
    for(int a = 5;a<=1;a++){
        for(int b=a;b>=1;b--){
            cout<<"*"<<" ";
        }
        cout<<"*"<<a;
    }
}