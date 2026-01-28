#include<iostream>
using namespace std;
int main(){
    // bitwise operator

    //left shift operator "<<"
    int a =10;
    int i=1;
    cout<<(a<<i)<<endl;  //here a = number i = how many digits you want to move
    int n=23;
    int ii=3;
    cout<<(n<<ii)<<endl; //184
    //right shift operator
    int num=10; //in binary 1010
    int iii=1;
    cout<<(num>>iii)<<endl;
    int num1=50; //in binary 1010
    int iiii=3;
    cout<<(num1>>iiii)<<endl;  //6
}