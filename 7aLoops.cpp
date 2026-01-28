//Loops in C++ are used to execute a block of code repeatedly until a certain condition is met.
//Types of loops in C++
//1. for loop
//2. while loop
//3. do...while loop



#include<iostream>
using namespace std;
int main(){
    //1.for loop
    //print 1-10
    cout<<"For loop"<<endl;
    for(int i=1;i<=10;i++){
        cout<<i<<endl;
    }
    cout<<"While loop"<<endl;
    //2.while loop
    //print 10-1
    int j =10; //initialization
    while(j>=1) //condition
    {
        cout<<j<<endl; //body of loop
        j--; //increment/decrement
    }
   //3.do while loop
   //print 1-5
   cout<<"Do while loop"<<endl;
   int k =1;//initialization
   do{
    cout<<k<<endl;//body of loop
    k++;//increment/decrement
   }
    while(k<=5);//condition
}