// return total number of vowels.
#include<iostream>
#include<string>
#include<cctype>
using namespace std;
bool vowels(char ch){
    ch=tolower(ch);
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
        return true;
    }
    else{
        return false;
    }
};
int main(){
    string str;
    cout<<"enter string : "<<endl;
    getline(cin,str);
    // cin>>str;
    int count=0;//to keep track of vowels
    for(int i = 0;i<=str.size();i++){
        if(vowels(str[i])){
            count++;
        }
    }
    cout<<"total number of vowels : "<<count <<endl;
    return 0;

}