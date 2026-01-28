// Write a program that swaps two numbers without using a temporary variable
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter value of a"<<endl;
    cin>>a;
    int b;
    cout<<"enter value of b"<<endl;
    cin>>b;
    cout<<"value of a : "<<a<<" & b : "<<b<<endl;
    int temp;
    temp=a;
    a=b;
    b=temp;
    cout<<"After swapping numbers :"<<endl;
    cout<<"value of a : "<<a<<" & b : "<<b<<endl;
}