#include<iostream>
using namespace std;
int main(){
    int a =8;
    int b =8;
    //bitwise AND Operator
    cout<<(a&b)<<endl;
    //bitwise OR Operator
    int c=10;  //1010
    int d=12;  //1100
    cout<<(c|d)<<endl;  //1010+1100=1110=14

    //bitwise ^(xor) Operator gives 0 if output is true and 1 if output is false

    int e=1;
    int f=1;
    cout<<(e^f)<<endl;  //gives 0

    int g=10;
    int h =-10;  //Two's complement representation
    cout<<(g^h)<<endl;  //gives -4
}
// & is bitwise AND — works on bits.
// && is logical AND — works on truth values (0 or nonzero).
// 8 & 8 = 8 (because bitwise AND of identical bits gives the same bits)
// 8 && 8 = 1 (because both are nonzero → true)