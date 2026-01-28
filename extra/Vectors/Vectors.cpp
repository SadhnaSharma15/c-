#include<iostream>
#include<vector>
using namespace std;
int main(){
    //declaring a vector of string
    vector <string> games={"Ludo","chess","carrom","UNO"};
    //printing all vector elements:
    for( string game:games){
            cout<<game<<" ";
    }
    cout<<endl;
    //another way of printing elements one by one
    cout<<games[0];
}