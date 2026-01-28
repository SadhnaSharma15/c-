#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<string>items={"item1","item2","item3"};
    cout<<"For loop : "<<endl;
    for(int i =0;i<items.size();i++){
        cout<<items[i]<< " "; 
    }
    cout<<endl;
    
    //another more easy way is to use for each loop to work on every index of a vector
    cout<<"Using for-each loop : "<<endl;
    for( string item : items){
        cout<<item<< " ";
    }
}