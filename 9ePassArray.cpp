// Pass Array to function in C++
// You can also pass an entire array to a function.
#include<iostream>
using namespace std;
void printArry(int arr[]); //function prototype
int main(){
    int arr[5]={2,4,6,8,10};
    printArry(arr);
}
void printArry(int arr[]){
    for(int i=0;i<5;i++){
        cout<<arr[i]<<endl;
    }
}