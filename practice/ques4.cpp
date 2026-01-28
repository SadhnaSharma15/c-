// Given two integers, print which one is greater, or print if they are equal.
#include<iostream>
using namespace std;

int greaterNum(int a,int b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}

int main(){
  cout<<greaterNum(12,14);
}