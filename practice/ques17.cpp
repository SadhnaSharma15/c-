// calculate the simple interest of the amount.
//S.I =PRT/100
// I: or SI = Simple Interest
// P = Principal amount
// R = Rate of interest (in percentage)
// T = Time (in years)
#include<iostream>
using namespace std;
int main(){
    int amount;
    cout<<"Enter the amount : ";
    cin>>amount;
    int rate;
    cout<<"Enter rate in percentage : ";
    cin>>rate;
    int time;
    cout<<"Enter time in years : ";
    cin>>time;
    int interest = (amount*rate*time)/100;
    cout<<"Simple interest or Interest on "<<amount <<" is "<<interest<<endl;
    int totalAmount = amount+interest;
    cout<<"Total Amount after interest is : "<<totalAmount;
}