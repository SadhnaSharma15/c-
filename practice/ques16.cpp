// Swap two variables without using a temporary variable
#include<iostream>
using namespace std;
int main(){
    int a=10;
    int b=12;
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<a<<b;
    return 0;
}