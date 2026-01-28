// Reverse a string (hello -olleh)
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str;
    cout<<"enter string : ";
    getline(cin,str);
    // cout<<str;
  reverse(str.begin(), str.end());
cout << "Reversed string: " << str << endl;
}