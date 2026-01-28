//Conditional Statements in C/C++ are used to perform different actions based on different conditions.
//if statement
//if...else statement
//nested if statement
//switch statement
#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"Enter your age:";
    cin>>age;
    if(age>=18){
        cout<<"You can  Vote."<<endl;
    }
    else{
        cout<<"You cannot Vote."<<endl;
    }
    //TERNARY OPERATOR  :shorthand for if...else statement
    int time = 20;
    string result = (time < 18) ? "Good day." : "Good evening.";
    cout << result;
}
