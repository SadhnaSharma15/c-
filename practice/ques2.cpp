// Write a program that reads an integer n from user input and prints all natural numbers from 1 to n
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter value of n : ";
    cin>>n;
    if(n<0){
        cout<<"Enter positive value only";
    }
    else if(n>0){
        int i =1;
        cout<<"Natural number from 1 to "<<n<<" are : "<<endl;
        for(i=1;i<=n;i++){
           cout<<i<<endl;
        }
    }
}