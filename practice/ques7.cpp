// Check if a string is a palindrome
// Write a program to check if a given string or number is a palindrome.
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str;
    cout<<"Enter your string : "<<endl;
    getline(cin,str);
    //Note:here we cannot directly compare the string with reversed.So store original string in a new variable.Then apply the method on it.
    string reversestr = str;
    reverse(reversestr.begin(),reversestr.end());
    if(str==reversestr){
        cout<<"it's a palindrome!!"<<endl;
    }
    else{
        cout<<"Not a palindrome..."<<endl;
    }
    return 0;
}

