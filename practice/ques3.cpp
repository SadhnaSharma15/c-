// Write a program that reads a string and counts how many vowels (a, e, i, o, u, both uppercase and lowercase) are in it.
#include<iostream>
#include<string>
#include<cctype>
using namespace std;
bool vowels(char ch){
    // ch to lower
    ch=tolower(ch);
 return (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u');  
}
int main(){
    string str;
    cout<<"Enter your word :"<<str;
    getline(cin,str);
    int count=0;
    cout<<"word entered by you :"<<str<<endl;
    for(int i =0;i<str.size();i++){
        if(vowels(str[i])){
            count++;
        }
    }
    cout<<"no.of vowels : "<<count;
}
