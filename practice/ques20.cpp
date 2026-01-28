//  Initialize two integers a and b with the two numbers for which we want to find the LCM.
// Initialize a variable max with the maximum of a and b.
// Run an infinite loop. Inside the loop, check if max is completely divisible by a and b, it means that max is the LCM of a and b.
// Else, increment max by 1 and continue the loop to check the next number.
#include<iostream>
using namespace std;
int main(){
    // initialising two variables
    int a;
    int b;
    int flag=1;
    cout<<"enter value of a :"<<endl;
    cin>>a;
    cout<<"enter value of b :"<<endl;
    cin>>b;
    int max_num = max(a,b);
    // cout<<max_num;
   while(flag){
        if(max_num %a==0 && max_num %b ==0){
            cout<<"L.C.M of "<<a<<" and "<<b <<"is"<<max_num;
            break;
          
        }
          ++max_num;
    }
    return 0;
}