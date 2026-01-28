//write a program that returns sum of each digit.(i.e.,123= 1² + 2²+ 3² = 14 )
#include<iostream>
using namespace std;
int SquareofeachDigit(int x){
    int sum = 0 ;
    while(x>0){
        int last =x%10;
        int squareoflast=last*last;
        sum+=squareoflast;
        x=x/10;
    }
    return sum;
}
int main(){
    int x = 29;
    cout<<SquareofeachDigit(29);
}
