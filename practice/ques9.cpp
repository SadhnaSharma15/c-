// Armstrong number :a number that equals the sum of its own digits, each raised to the power of the total number of digits.
// Write a program to check if a number is an Armstrong number.
#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter your number : "<<endl;
    cin>>num;
    cout<<"Number : "<<num<<endl;
    // 153 : it has three digits, and 1³ + 5³ + 3³ = 1 + 125 + 27 = 153. 
    // cout<<"Size of number entered : "<<sizeof(num)/num;
    int a=sizeof(num);
    cout<<"Size of a : "<<a;
    

}