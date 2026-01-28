// Write a program to return age and name of the user as 
// Name : _____
// Age  : ____
#include<iostream>
#include<string>
using namespace std;
int main(){
    string name;
    cout<<"Enter your name : ";
    getline(cin,name);
    int age;
    cout<<"Enter Age : ";
    cin>>age;
    cout<<"Name : "<<name<<endl;
    cout<<"Age  : "<<age<<endl;
}