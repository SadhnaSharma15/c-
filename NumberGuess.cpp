#include<iostream>
#include<time.h>
#include<stdlib.h>

using namespace std;
int main(){
    int random,guessed_num;
    int attempts=0;
    srand(time(0));
    random = rand()% 100 + 1;  //for generating number between 1-100
    cout<<"Enter number from 1-100";
    
    do{
        cin>>guessed_num;
        // cout<<random<<endl; //to see the random number
        attempts++;
        if(guessed_num > random){
            cout<<"Enter a smaller number";
        }
        else if(guessed_num < random){
            cout<<"Enter a larger number";
        }
        else{
            cout<<"Congratulations !! You guessed it right in "<<attempts<<" attempts"<<endl;
        }
    }
    while(guessed_num!=random);
}