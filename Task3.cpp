// create a program that calculates the average of different ages take age input from user
#include<iostream>
using namespace std;
int main(){
    int age[5];
    cout<<"Enter ages of 5 people:"<<endl;
    cin>>age[0];
    cin>>age[1];
    cin>>age[2];
    cin>>age[3];
    cin>>age[4];
    int sum=age[0]+age[1]+age[2]+age[3]+age[4];
    float avg= sum/5;
    cout<<"Average age is : "<<avg<<endl;
    return 0;
}