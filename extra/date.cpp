#include<iostream>
#include<ctime>
using namespace std;
int main(){ 
    time_t currenttime;
    time(&currenttime);
    cout<<ctime(&currenttime);

}