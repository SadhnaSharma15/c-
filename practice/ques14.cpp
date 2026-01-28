//to store no. of digits.
//airthmetic approach
// #include<iostream>
// using namespace std;
// int noofdigits(int x){
//     if(x==0)return 1;
//     if(x<0) x=-x ;
//      int count=0;//to store count of digits
//     while(x>0){
       
//         x=x/10;
//         count++;
//     }
//     return count;
// }
// int main(){
//     cout<<noofdigits(123);
// }
//2.converting number to string and then using size
#include<iostream>
#include<string>
using namespace std;
int countofdigits(int x){
    string xtostring = to_string(x);
    if(x<0){
    return (int)xtostring.size()-1; //as string starts with - we have to subtract 1 from the length;
    }
    return (int)xtostring.size();
}
int main(){
    int x =1234;
    cout<<countofdigits(1234);
}