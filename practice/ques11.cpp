#include<iostream>
#include<algorithm>
using namespace std;
bool isPalindrome(int n) {
    if(n<0)return false;
    string s=to_string(n);
    string t= s;
    reverse(t.begin(),t.end());
    return (s==t);
}
int main(){
    int n;
    cout<<"enter n"<<endl;
    cin>>n;
    if(isPalindrome(n)){
            cout<<"Palindrome^_^"<<endl;
    }
    else{
        cout<<"Not palindrome!!!"<<endl;
    }
}