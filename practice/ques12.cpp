// sum of a number i.e., 123 =1+2+3
#include<iostream>
using namespace std;
int sumdigits(int x){
     int sum=0;  //to store sum of number
    while(x>0){
        int  last = x%10; //gives last digit
        int lastsqare=last*last;
        x=x/10;
    }
    return sum;
};
int main(){
    int x = 123;
    cout<<sumdigits(123);
}